#include <stdio.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <string.h>
#include <stdlib.h>


int main(){

    int shmid;
    char * shm;
    key_t key =  5678;
    shmid = shmget(key,100,IPC_CREAT | 0666);

    if(shmid == -1){
        perror("shmget");
        return 1;
    }

    shm = shmat(shmid,NULL,0);

    if(shm == (void *)-1){
        perror("shmat");
        return 1;
    }

    strcpy(shm,"Hello shared memory");
    printf("Message : %s\n",shm);

    shmdt(shm);
    shmctl(shmid,IPC_RMID,NULL);
    return 0;

}