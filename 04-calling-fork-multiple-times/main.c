#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <errno.h>

int main(void) {
    int id1 = fork();
    int id2 = fork();

    if (id1 == 0) {
        if (id2 == 0) {
            printf("PID: %d | PPID: %d | Process C\n", getpid(), getppid());
        }
        else {
            printf("PID: %d | PPID: %d | Process A\n", getpid(), getppid());
        }
    }
    else {
        if (id2 == 0) {
            printf("PID: %d | PPID: %d | Process B\n", getpid(), getppid());
        }
        else {
            printf("PID: %d | PPID: %d | Parent Process\n", getpid(), getppid());
        }

        while (wait(NULL) != -1) {
            printf("Waited for a child to finish execution\n");
        }

        if (errno != ECHILD) {
            perror("wait");
        }
    }

    return 0;
}