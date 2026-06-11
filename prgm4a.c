#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int global_var = 6;

int main()
{
    int local_var = 80;
    pid_t pid;

    printf("Before fork\n");

    pid = fork();

    if(pid < 0)
    {
        printf("Fork Error\n");
    }
    else if(pid == 0)
    {
        global_var++;
        local_var--;

        printf("Child Process\n");
        printf("PID = %d, Global = %d, Local = %d\n",
               getpid(), global_var, local_var);
    }
    else
    {
        sleep(2);

        printf("Parent Process\n");
        printf("PID = %d, Global = %d, Local = %d\n",
               getpid(), global_var, local_var);
    }

    exit(0);
}