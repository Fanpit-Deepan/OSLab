#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int main()
{
    pid_t pid = fork();
    if (pid == 0)
    {
        printf("I am Child Process %d of the parent %d and pid of me is %d \n", getpid(), getppid(), pid);
    }
    else if (pid > 0)
    {
        printf("I am parent proccess %d and my child is %d \n", getpid(), pid);
    }
    else
    {
        printf("Error");
    }
    return 0;
}
