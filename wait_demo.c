#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(void) {
    int status;
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        return EXIT_FAILURE;
    } else if (pid == 0) {
        printf("[CHILD] Working...\n");
        sleep(2);
        printf("[CHILD] Exiting with status code 42.\n");
        exit(42);
    } else {
        printf("[PARENT] Waiting for child PID %d...\n", pid);
        pid_t ended = wait(&status);
        if (ended >= 0 && WIFEXITED(status)) {
            printf("[PARENT] Child PID %d exited with code %d\n",
                   ended, WEXITSTATUS(status));
        }
    }
    return 0;
}
