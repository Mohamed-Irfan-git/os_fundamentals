#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <sys/types.h>

int shared = 0;
pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;

void * task(void * args){
    pthread_mutex_lock(&mutex);

    for(int i=0;i<1000;i++){
        shared++;
    }

    pthrerad_mutex_unlock(&mutex);
    return NULL;
}

int main(){
    pthread_t t1,t2;

    pthread_create(&t1,NULL,task,NULL);
    pthread_create(&t2,NULL,task,NULL);

    pthread_join(t1,NULL);
    pthread_join(t2,NULL);

    printf("Result : %d\n",shared);
    pthread_mutex_destroy(&mutex);

    return 0;

}