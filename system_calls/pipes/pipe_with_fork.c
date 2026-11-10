#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

int main(){
    int fd[2];
    pid_t childepid;

    char str[] = "Hello world\n";
    char readBuffer[80];

    if(pipe(fd) == -1){
        perror("pipe\n");
        return 1;
    }

    childepid = fork();

    if(childepid == 0){
        close(fd[0]);
        write(fd[1],str,strlen(str));
        close(fd[1]);
        exit(1);
    }
    else if(childepid > 0){
        close(fd[1]);
        ssize_t i =  read(fd[0],readBuffer,sizeof(readBuffer));


        if(i == -1){
            perror("read");
            return 1;
        }
        readBuffer[i] = '\0';

        printf("Read %zd bytes that sentence is : %s ",i,readBuffer);
        close(fd[0]);
    }

    return 0;
}