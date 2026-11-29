#include <stdio.h>
#include <pthread.h>

void * calc(void * args){
    int sum = (11 * 10)/2;
    printf("sum : %d\n",sum);
    return NULL;
}

void * factorial(void * args){
    int fact = 1;
    for(int i=2;i<=5;i++){
        fact = fact * i;
    }

    printf("Factorial : %d\n",fact);
    return NULL;
}
int main(){
    pthread_t t1;
    pthread_t t2;

    pthread_create(&t1,NULL,calc,NULL);
    pthread_create(&t2,NULL,factorial,NULL);

    pthread_join(t1,NULL);
    pthread_join(t2,NULL);

    return 0;
}