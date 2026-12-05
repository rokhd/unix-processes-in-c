#include <stdio.h>
#include <stdlib.h>
#include <sys/wait.h>
#include <unistd.h>
int main(int argc, char* argv[]){
    int id = fork();
    (id == 0) ? sleep(1) : 0;
    printf("Current ID: %d, parent ID: %d \n", getpid(), getppid());
    int res = wait(NULL);
    if (res == -1){
        printf("No children to wait for\n");
    }else{
        printf("%d finshed execution\n", res);
    }
return 0;
}