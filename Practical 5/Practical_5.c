/* Practical 5: Process creation and management - fork(), exec(), wait()
 * Aim : Create child processes, replace a process image, synchronise with wait()
 *       and study the parent-child relationship.
 * Build: gcc -Wall Practical_5.c -o Practical_5      Run: ./Practical_5
 */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

/* Part A: fork() - show PID / PPID of parent and child */
static void demo_fork(void)
{
    printf("\n=== Part A: fork() ===\n");
    fflush(stdout);              /* flush before fork so output is not duplicated */
    pid_t pid = fork();
    if (pid < 0) { perror("Fork failed"); exit(EXIT_FAILURE); }
    if (pid == 0) {
        printf("[CHILD]  PID: %d | Parent PID (PPID): %d\n", getpid(), getppid());
        exit(0);
    }
    printf("[PARENT] PID: %d | Spawned Child PID: %d\n", getpid(), pid);
    wait(NULL);                         /* reap child so output order is stable */
}

/* Part B: exec() - child replaces its image with 'ls -l' */
static void demo_exec(void)
{
    printf("\n=== Part B: exec() ===\n");
    fflush(stdout);
    pid_t pid = fork();
    if (pid < 0) { perror("Fork failed"); exit(EXIT_FAILURE); }
    if (pid == 0) {
        printf("[CHILD]  Replacing process image with 'ls -l Practical_5.c'...\n");
        fflush(stdout);
        execlp("ls", "ls", "-l", "Practical_5.c", (char *)NULL);
        perror("execlp failed");        /* reached only if exec fails */
        exit(EXIT_FAILURE);
    }
    wait(NULL);
    printf("[PARENT] Child finished. Parent continuing execution...\n");
}

/* Part C: wait() - parent blocks until child exits and reads exit status */
static void demo_wait(void)
{
    printf("\n=== Part C: wait() ===\n");
    fflush(stdout);
    int status;
    pid_t pid = fork();
    if (pid < 0) { perror("Fork failed"); exit(EXIT_FAILURE); }
    if (pid == 0) {
        printf("[CHILD]  Working... sleeping for 2 seconds.\n");
        fflush(stdout);
        sleep(2);
        printf("[CHILD]  Exiting with status code 42.\n");
        exit(42);
    }
    printf("[PARENT] Waiting for child (PID: %d) to complete...\n", pid);
    fflush(stdout);
    pid_t done = wait(&status);
    if (WIFEXITED(status))
        printf("[PARENT] Child PID %d finished normally with exit code: %d\n",
               done, WEXITSTATUS(status));
}

int main(void)
{
    demo_fork();
    demo_exec();
    demo_wait();
    return 0;
}
