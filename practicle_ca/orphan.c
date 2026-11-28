#include <stdio.h>
#include <unistd.h>

int main(){
    pid_t pid = fork();

    if(pid == 0){
        printf("Before: PPID = %d\n", getppid());
        sleep(10);
        printf("After: PPID = %d\n",getppid());
    }
    else if(pid > 0){
        sleep(2);
        printf("Parent terminating\n");
        return 0;
    }

    return 0;
}
