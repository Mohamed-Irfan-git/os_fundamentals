#include <stdio.h>
#include <unistd.h>

int main()
{
    if (fork() == 0)
    {
        printf("Child finished\n");
        return 0;
    }

    sleep(30);
    return 0;
}