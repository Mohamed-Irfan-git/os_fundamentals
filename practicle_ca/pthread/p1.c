#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

//thread function strcuture
void *task(void * args){
    printf("hello from thread\n");
    return NULL;
}

void * even(void * args){
    for(int i =0;i<10;i++){
        sleep(2);
        printf("Even : %d\n",i);
    }

    return NULL;
}

int main(){

    //thread identifiere
    // pthread_t t1;

    pthread_t t1;
    pthread_t t2;

    pthread_t t3;
    pthread_t t4;

    // this is concurent execution
    pthread_create(&t1,NULL,even,NULL);
    pthread_create(&t2,NULL,even,NULL);

    pthread_join(t1,NULL);
    pthread_join(t2,NULL);

    //this is sequantial thread
    pthread_create(&t3,NULL,task,NULL);
    pthread_join(t1,NULL);

    pthread_create(&t4,NULL,task,NULL);
    pthread_join(t1,NULL);
    printf("Main thread finished\n");

    return 0;
}





