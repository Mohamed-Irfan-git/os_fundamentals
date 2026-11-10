#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

int main(){
    int fd[2];
    pid_t childepid;

    int str[] = {1,2,3,4,5,6};
    int readBuffer[80];

    if(pipe(fd) == -1){
        perror("pipe\n");
        return 1;
    }

    childepid = fork();

    if(childepid == 0){
        close(fd[1]);
        ssize_t i =  read(fd[0],readBuffer,sizeof(readBuffer)-1);

        if(i == -1){
            perror("read");
            return 1;
        }
        readBuffer[i] = '\0';


        printf("Read %zd bytes ",i);
        int count = i / sizeof(int);
        for (int j = 0; j < count; j++) {
            printf("%d ", readBuffer[j]);
        }

        close(fd[0]);
        exit(0);
    }
    else if(childepid > 0){
        close(fd[0]);
        write(fd[1],str,sizeof(str));
        close(fd[1]);
        
    }

    return 0;
}