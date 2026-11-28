#include <stdio.h>
#include <unistd.h>

int main(){
    pid_t pid = fork();

    if(pid == 0){
        printf("Child terminating");
        return 0;
    }
    else if(pid > 0){
        sleep(60);
        printf("Parent terminating\n");
    }

    return 0;
   
}