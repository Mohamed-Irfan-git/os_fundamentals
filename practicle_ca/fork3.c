#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main(){
    setbuf(stdout,NULL);
    pid_t pid = fork();

    if (pid == 0)
    {
        for (int i = 0; i < 5000000; i++)
            printf("Child: %d\n", i);
    }
    else if (pid > 0){
        for (int j = 0; j < 5000000; j++)
            printf("Parent: %d\n", j);
    }
    else{
        perror("fork");
        return 1;
    }
    return 0;
}