#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

int main(void) {
    printf("Process PID: %d\n", getpid());
    printf("Press ENTER to allocate virtual memory...");
    (void)getchar();

    size_t size = 100U * 1024U * 1024U;
    char *buffer = malloc(size);
    if (buffer == NULL) {
        perror("malloc");
        return 1;
    }
    puts("[MALLOC COMPLETE] Allocated 100 MB virtual memory.");
    printf("Press ENTER to touch the allocated memory...");
    (void)getchar();

    memset(buffer, 'A', size);
    puts("[TOUCH COMPLETE] Wrote to the allocated memory.");
    printf("Press ENTER to exit...");
    (void)getchar();

    free(buffer);
    return 0;
}
