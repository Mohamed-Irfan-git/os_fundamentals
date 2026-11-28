#include <stdio.h>
#include <time.h>

int main(){
    time_t now;
    struct tm * local;

    time(&now);
    local = localtime(&now);
    
    printf("%02d:%02d:%02d\n",
        local->tm_hour,
        local->tm_min,
        local->tm_sec);


}