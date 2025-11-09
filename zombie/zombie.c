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
        printf("I am child process %d", getpid());
        exit(0);
    }
    if (pid > 0)
    {
        printf("I am parent of pid %d ", getpid());
        printf("i am going to sleep now ");
        sleep(30);
        printf("i woke up ");
    }
    return 0;
}