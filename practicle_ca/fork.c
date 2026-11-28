#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
    fork();
    fork();

    printf("child process id:%d\n parent process id:%d\n",getpid(),getppid());
    
    return 0;
}