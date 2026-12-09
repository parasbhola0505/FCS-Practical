/* Practical 6: Linux memory management - sbrk(), malloc() thresholds, RSS vs VIRT
 * Aim : Observe the program break, heap (brk) vs mmap allocations by malloc(),
 *       and demand paging (VIRT grows on malloc, RSS grows when memory is touched).
 * Build: gcc -Wall Practical_6.c -o Practical_6      Run: ./Practical_6
 */
#define _DEFAULT_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <stdint.h>
#include <malloc.h>

static void show_mem(const char *label)      /* print VmSize (VIRT) and VmRSS */
{
    FILE *f = fopen("/proc/self/status", "r");
    char line[256];
    if (!f) return;
    printf("  %-22s", label);
    while (fgets(line, sizeof line, f)) {
        if (!strncmp(line, "VmSize:", 7) || !strncmp(line, "VmRSS:", 6)) {
            line[strcspn(line, "\n")] = 0;
            printf(" | %s", line);
        }
    }
    printf("\n");
    fclose(f);
}

int main(void)
{
    /* Part A: sbrk() - move the program break */
    printf("=== Part A: sbrk() heap expansion ===\n");
    void *start = sbrk(0);
    printf("[START] Program break          : %p\n", start);
    intptr_t inc = 131072;                       /* 128 KB */
    void *prev = sbrk(inc);
    void *now  = sbrk(0);
    printf("[AFTER sbrk(+128KB)] previous  : %p\n", prev);
    printf("                     new break : %p\n", now);
    printf("                     offset    : %ld bytes\n", (char *)now - (char *)prev);
    sbrk(-inc);
    printf("[RESTORED] Program break       : %p\n", sbrk(0));

    /* Part B: malloc() small -> heap(brk), large -> mmap */
    printf("\n=== Part B: malloc() thresholds ===\n");
    mallopt(M_MMAP_THRESHOLD, 128 * 1024);       /* deterministic 128 KB limit */
    void *small = malloc(10 * 1024);
    void *large = malloc(500 * 1024);
    if (!small || !large) { perror("malloc"); return 1; }
    printf("Small 10 KB  at %p  (heap, brk)\n", small);
    printf("Large 500 KB at %p  (separate mmap region)\n", large);
    free(small);
    free(large);                                  /* munmap() returns it to the OS */

    /* Part C: VIRT vs RSS (demand paging) */
    printf("\n=== Part C: VIRT vs RSS (100 MB) ===\n");
    show_mem("before malloc");
    size_t size = 100UL * 1024 * 1024;
    char *buf = malloc(size);
    if (!buf) { perror("malloc"); return 1; }
    show_mem("after malloc (virtual)");
    memset(buf, 'A', size);                       /* touching pages -> page faults */
    show_mem("after memset (touched)");
    free(buf);
    show_mem("after free");
    return 0;
}
