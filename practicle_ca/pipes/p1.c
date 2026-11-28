#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <string.h>

int main(){
   char command[100];

    while(1){
        printf("myshell> ");
        fflush(stdout);


        // fgets(command,sizeof(command),stdin);
        if(scanf("%99s", command) != 1){
            break;
        }

        if(strcmp(command,"exit")==0){
            break;
        }

        pid_t pid = fork();

        if(pid == 0){
            execlp(command,command,(char *)NULL);
            perror("Command failed");
            return 1;
        }

        else if(pid > 0){
            wait(NULL);
        }

        else{
            perror("fork failed");
        }
   }

   return 0;
  
}