#include <stdio.h>
#include <unistd.h>
#include <stdint.h>

int main(void) {
    void *start = sbrk(0);
    printf("[START] Program break: %p\n", start);

    intptr_t increment = 131072;
    void *previous = sbrk(increment);
    if (previous == (void *)-1) {
        perror("sbrk");
        return 1;
    }

    void *current = sbrk(0);
    printf("[AFTER +128 KB] Previous: %p\n", previous);
    printf("[AFTER +128 KB] Current : %p\n", current);
    printf("Address offset: %ld bytes\n",
           (long)((char *)current - (char *)previous));

    if (sbrk(-increment) == (void *)-1) {
        perror("sbrk restore");
        return 1;
    }
    printf("[RESTORED] Program break: %p\n", sbrk(0));
    return 0;
}
