#include <stdio.h>
#include <pthread.h>


#define BSIZE 4
#define ITEMS 10

typedef struct Buffer{
    int data[BSIZE];
    int count;
    int in;
    int out;

    pthread_mutex_t mutex;
    pthread_cond_t notFull;
    pthread_cond_t notEmpty;

}Buffer;


Buffer buffer;

void * producer(void * args){
    for(int i=1;i<=ITEMS;i++){

        pthread_mutex_lock(&buffer.mutex);

        while(buffer.count == BSIZE){
            pthread_cond_wait(&buffer.notFull,&buffer.mutex);
        }

        buffer.data[buffer.in] = i;

        buffer.in = (buffer.in+1) % BSIZE;
        buffer.count++;

        printf("Produced: %d\n", i);

        pthread_cond_signal(&buffer.notEmpty);
        pthread_mutex_unlock(&buffer.mutex);
       
    }

    return NULL;
}

void *consumer(void *args){

    for(int i = 0; i < ITEMS; i++){

        pthread_mutex_lock(&buffer.mutex);

        while(buffer.count == 0){
            pthread_cond_wait(&buffer.notEmpty,&buffer.mutex);
        }

        int item = buffer.data[buffer.out];

        buffer.out = (buffer.out + 1) % BSIZE;
        buffer.count--;

        printf("Consumed: %d\n", item);
        pthread_cond_signal(&buffer.notFull);
        pthread_mutex_unlock(&buffer.mutex);
    }

    return NULL;
}



int main(){
    buffer.count = 0;
    buffer.in =0 ;
    buffer.out = 0;
    pthread_mutex_init(&buffer.mutex,NULL);
    pthread_cond_init(&buffer.notFull,NULL);
    pthread_cond_init(&buffer.notEmpty,NULL);

    pthread_t p, c;

    pthread_create(&p, NULL, producer, NULL);
    pthread_create(&c, NULL, consumer, NULL);

    pthread_join(p, NULL);
    pthread_join(c, NULL);

    pthread_mutex_destroy(&buffer.mutex);

    pthread_cond_destroy(&buffer.notFull);
    pthread_cond_destroy(&buffer.notEmpty);

    return 0;
}
