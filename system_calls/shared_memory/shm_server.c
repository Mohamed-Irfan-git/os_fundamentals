#include <stdio.h>
#include<sys/shm.h>
#include<string.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/types.h>
#include <unistd.h>

#define SHMSZ 27
int main(){

    int shmid;
    key_t key = 5678;
    char * shm ,* s;

    shmid = shmget(key,SHMSZ,IPC_CREAT|0666);

    if(shmid == -1){
        perror("shmget");
        return 1;
    }

    shm = shmat(shmid,NULL,0);

    if(shm == (void *)-1){
        printf("shmat");
        return 1;
    }

    s = shm;

    for(char ch = 'a'; ch <= 'z';ch++){
        *s = ch;
        s++;
    }

    *s = '\0';

    while(*shm != '*'){
        sleep(1);
    }

    return 1;
    
}