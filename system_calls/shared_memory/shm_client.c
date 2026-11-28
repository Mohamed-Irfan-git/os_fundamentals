#include <stdio.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#define SHMSZ 27

int main(){
    int shmid;
    key_t key = 5678;
    char * shm, *s;

    shmid = shmget(key,SHMSZ,0666);
    if(shmid < 0){
        perror("shmget");
        return 1;
    }

    shm = shmat(shmid,NULL,0);
    if(shm == (void *) -1){
        perror("shmat");
        return 1;
    }

    for (s=shm; *s!= '\0';s++){
        putchar(*s);
    }

    putchar('\n');

    *shm = '*';
}