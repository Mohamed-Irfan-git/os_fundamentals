#include <stdio.h>
#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
    int key = 1234;
    int shmid = shmget(key,5 * sizeof(int),IPC_CREAT | 0666);

    if(shmid ==  -1){
        perror("shmget error");
        return 1;
    }

    int * ptr = shmat(shmid,NULL,0);

    if(ptr == (void *) -1){
        perror("shmat error");
        return 1;
    }
    
    pid_t pid = fork();
    if(pid == 0){
        ptr[0] = 10;
        ptr[1] = 20;
        ptr[2] = 15;
        shmdt(ptr);
    } 
    else if(pid > 0){
        wait(NULL);
        int sum = ptr[0] + ptr[1] + ptr[2];
        printf("Received: %d\n", sum);
        shmdt(ptr);
        shmctl(shmid,IPC_RMID,NULL);

    }

    return 0;
}