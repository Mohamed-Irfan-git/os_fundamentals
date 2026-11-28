#include <stdio.h>
#include <unistd.h>
#include <string.h>


int main(){
    int fd[2];
    pipe(fd);

    pid_t pid = fork();

    if(pid == 0){
        close(fd[0]);
        char message[] = "Hello world";
        write(fd[1],message,sizeof(message));
    }
    else if(pid > 0){
        close(fd[1]);
        char buffer[100];
        int n = read(fd[0],buffer,sizeof(buffer)-1);

        if(n > 0){
            buffer[n] = '\0';
            printf("Recived %s\n",buffer);
        }
        
    }

    return 0;
}