#include <stdio.h>
#include <unistd.h>

int main(){
    int fd[2];
    pipe(fd);

    pid_t pid = fork();
    if(pid == 0){
        close(fd[1]);
        int nums[2];
        read(fd[0],nums,sizeof(nums));
        int sum = nums[0] + nums[1];
        printf("Sum : %d\n",sum);
    }
    else if(pid > 0){
        close(fd[0]);
        int numbers[2];
        scanf("%d %d",&numbers[0],&numbers[1]);
        write(fd[1],numbers,sizeof(numbers));
    }
    
    return 0;
}