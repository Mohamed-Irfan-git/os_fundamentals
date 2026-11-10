#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
    pid_t pid = fork();
    if(pid == 0){
        printf("this is child\n");
        printf("this process process id : %d\n",getpid());
        printf("this parent process id : %d\n",getppid());
    }

    else if (pid > 0){
        printf("this is parent\n");
        printf("this parent process id : %d\n",getpid());
        printf("this parent's parent process id : %d\n",getppid());
    }
    else{
        perror("fork\n");
        return 1;
    }

    sleep(10);
    return 0;
}