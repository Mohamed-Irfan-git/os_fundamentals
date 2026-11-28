#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
    
    printf("%d : Child pid\n", getpid());
    printf("%d : parent pid\n", getppid());
    sleep(30);

    printf("I am awake\n");

    return 0;
}