#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

#define NUM_THREADS 4

int shared = 0;

pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;

void * func3(){
    pthread_mutex_lock(&mutex);

    printf("Incrementing the shared variable\n");

    for(int i = 0;i< 1000;i++){
        shared++;
    }

    pthread_mutex_unlock(&mutex);
    return NULL;
}


int main(){
    pthread_t  threads[NUM_THREADS];

    for(int i =0;i<NUM_THREADS;i++){
        pthread_create(&threads[i],NULL,func3,NULL);
    }

    for(int i =0;i<NUM_THREADS;i++){
        pthread_join(threads[i],NULL);
    }

    printf("Final shared value : %d\n",shared);

    pthread_mutex_destroy(&mutex);
    return 0;

}