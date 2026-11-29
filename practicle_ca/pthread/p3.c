#include <stdio.h>
#include <pthread.h>

void * factorial(void * args){
    int n = * (int *)args;

    int fact =1;
    for(int i=2; i<=n;i++){
        fact *= i;
    }

    printf("Factorial : %d\n",fact);

    return NULL;
}


int main(){
    
    pthread_t t1;
    pthread_create(&t1,NULL,factorial,5);
    pthread_join(t1,NULL);

    return 0; 
}