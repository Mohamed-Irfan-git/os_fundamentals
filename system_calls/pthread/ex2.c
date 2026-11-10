#include <stdio.h>
#include <pthread.h>

#define BSIZE 4
#define NUMTIMES 30

typedef struct {
    char buf[BSIZE];

    int occupied;
    int nextin;
    int nextout;

    pthread_mutex_t mutex;
    pthread_cond_t more;
    pthread_cond_t less;

} buffer_t;

buffer_t buffer = {
    .occupied = 0,
    .nextin = 0,
    .nextout = 0,
    .mutex = PTHREAD_MUTEX_INITIALIZER,
    .more = PTHREAD_COND_INITIALIZER,
    .less = PTHREAD_COND_INITIALIZER
};

void * producer(void *param){
    const char item[] = "this is small word, After all";
    
    for (int i = 0;i<NUMTIMES;i++){
        pthread_mutex_lock(&buffer.mutex);

        while(buffer.occupied >= BSIZE){
            pthread_cond_wait(
                &buffer.less,
                &buffer.mutex
            );
        }

        buffer.buf[buffer.nextin] = item[i];
        buffer.nextin++;
        buffer.nextin %=BSIZE; 
        buffer.occupied++;

        pthread_cond_signal(&buffer.more);
        pthread_mutex_unlock(&buffer.mutex);

    }

    return NULL;
}


void *consumer(void *param) {

    char item;

    for (int i = 0; i < NUMTIMES; i++) {

        pthread_mutex_lock(&buffer.mutex);

        // Wait if buffer is empty
        while (buffer.occupied <= 0) {
            pthread_cond_wait(
                &buffer.more,
                &buffer.mutex
            );
        }

        // Remove character from buffer
        item = buffer.buf[buffer.nextout];

        buffer.nextout++;
        buffer.nextout %= BSIZE;

        buffer.occupied--;

        // Notify producer
        pthread_cond_signal(&buffer.less);

        pthread_mutex_unlock(&buffer.mutex);

        printf("%c", item);
    }

    printf("\n");

    return NULL;
}

int main(){
    pthread_t tid[2];

    // Create consumer thread
    pthread_create(&tid[1], NULL, consumer, NULL);

    // Create producer thread
    pthread_create(&tid[0], NULL, producer, NULL);

    // Wait for both threads
    for (int i = 0; i < 2; i++) {
        pthread_join(tid[i], NULL);
    }

    printf("All threads finished.\n");

    pthread_mutex_destroy(&buffer.mutex);
    pthread_cond_destroy(&buffer.more);
    pthread_cond_destroy(&buffer.less);

    return 0;
}