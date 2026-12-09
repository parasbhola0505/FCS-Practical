#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main(void) {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        return EXIT_FAILURE;
    } else if (pid == 0) {
        printf("[CHILD] Replacing process image with ls -l...\n");
        execlp("ls", "ls", "-l", (char *)NULL);
        perror("execlp failed");
        _exit(EXIT_FAILURE);
    } else {
        printf("[PARENT] Child spawned. Parent continuing execution...\n");
    }
    return 0;
}
