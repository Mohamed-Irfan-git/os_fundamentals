#include <stdio.h>
#include <unistd.h>


// file discriptor
// 0 starndard input from keyboiard
// 1 standard output terminal
// 2 standard error


int main(){
    write(1,"Hello\n",6);
    return 0;
}
