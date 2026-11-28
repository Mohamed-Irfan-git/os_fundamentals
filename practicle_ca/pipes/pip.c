#include <stdio.h>
#include <unistd.h>

int main(){
    //fd[0] read
    //fd[1] write
    //importent function

    // pipe()
    // write()
    // read()
    // close()

    int fd[2];

    if(pipe(fd) == -1){
        perror("pipe");
        return 1;
    }

    int number = 50;
    int received;

    write(fd[1],&number,sizeof(number));
    read(fd[0],&received,sizeof(received));

    printf("Recieved %d\n",received);

    close(fd[0]);
    close(fd[1]);

    return 0;

}