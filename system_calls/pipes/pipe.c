#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>
#include <sys/wait.h>


int main(){
    int fd[2];
   
    char buffer[1000];
    char *s2 = "Hello my name is irfan";

    if(pipe(fd) == -1){
        perror("pipe");
        return 1;
    }
    
    write(fd[1],s2,strlen(s2));

    ssize_t i = read(fd[0],buffer,sizeof(buffer)-1);


    if(i == 1){
        perror("read");
        return 1;
    }

    buffer[i] = '\0';

    printf("Read %zd bytes from pipe ' %s'\n",i,buffer);
    close(fd[0]);
    close(fd[1]);

}