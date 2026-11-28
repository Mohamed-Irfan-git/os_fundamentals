#include <stdio.h>
#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <string.h>

int main(){
    int key = 12345;
    int shmid = shmget(key,100,IPC_CREAT | 0666);

    if(shmid  == -1){
        perror("shmget failed");
        return 1;
    }

    char *ptr = shmat(shmid,NULL,0);
    strcpy(ptr,"my name is irfan");
    
    printf("%s\n",ptr);

    if(ptr == (void *)-1){
        perror("shmt falied");
        return 1;
    }
    shmdt(ptr);
    shmctl(shmid,IPC_RMID,NULL);
}