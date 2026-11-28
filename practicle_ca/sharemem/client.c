#include <stdio.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <sys/types.h>


int main(){
    key_t key = 1234;
    int shmid = shmget(key,27,0666);
    char * ptr = shmat(shmid,NULL,0);

    printf("Recieved : %s\n",ptr);
    ptr[0] = '*';
}