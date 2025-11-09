#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    pid_t pid = fork();
    if (pid < 0)
    {
        printf("Error exiting");
        exit(0);
    }
    if (pid == 0)
    {
        printf("I am child process %d of parent %d \n", getpid(), getppid());
        sleep(5);
        printf("I am child process %d of the new  parent %d \n", getpid(), getppid());
        exit(0);
    }
    if (pid > 0)
    {
        printf("I am parent of pid %d and my child is  %d \n", getpid(), pid);
        exit(0);
    }
    return 0;
}