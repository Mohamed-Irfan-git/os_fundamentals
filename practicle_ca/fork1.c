#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(){
    pid_t pid = fork();

    if(pid == 0){
        printf("Child process: %d\n",(int)pid);
    }

    else if(pid > 0){
        printf("Parent process: %d\n",(int)pid);
    }

    else{
        perror("fork");
        return 1;
    }

    return 0;
}