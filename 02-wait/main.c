#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    int id = fork();
    int n = (id == 0) ? 1 : 6;

    (id != 0) ? wait(NULL) : 0 ;

    for (int i = n; i < n + 5; i++) {
        printf("%d ", i);
        fflush(stdout);
        usleep(10);
    }
    
    (id != 0) ? printf("\n") : 0;
    return 0;
}