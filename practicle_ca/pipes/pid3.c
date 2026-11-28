#include<stdio.h>
#include<unistd.h>

int main(){
    int fd1[2];
    int fd2[2];

    pipe(fd1);
    pipe(fd2);

    pid_t pid = fork();

    if(pid == 0){
        close(fd1[1]);
        close(fd2[0]);
        int nums[2];
        read(fd1[0],nums,sizeof(nums));
        int sum = nums[0] + nums[1];
        write(fd2[1],&sum,sizeof(sum));
        close(fd1[0]);
        close(fd2[1]);
    }

    else if(pid > 0){
        close(fd1[0]);
        close(fd2[1]);
        int nums[2];
        scanf("%d %d",&nums[0],&nums[1]);
        write(fd1[1],nums,sizeof(nums));
        int ans;
        read(fd2[0],&ans,sizeof(ans));
        printf("Sum of answer : %d\n",ans);
        close(fd1[1]);
        close(fd2[0]);
        wait(NULL);
    }

    return 0;
}

