#include <stdio.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <sys/types.h>
#include <unistd.h>

int main(){
    key_t key = 1234;
    int shmid = shmget(key,27,IPC_CREAT | 0666);
    char * ptr = shmat(shmid,NULL,0);

    for(int i=0;i<26;i++){
        ptr[i] = 'a' +i;
    }
    ptr[26] = '\0';

    while(ptr[0] == 'a'){
        sleep(1);
    }

    shmdt(ptr);
    shmctl(shmid,IPC_RMID,NULL);
    return 0;
}