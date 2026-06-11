#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int fd[2];
    int n, i, item;

    pipe(fd);

    printf("Enter no. of items: ");
    scanf("%d", &n);

    pid_t pid = fork();

    if(pid > 0)
    {
        close(fd[0]);

        for(i = 0; i < n; i++)
        {
            printf("Enter item %d: ", i + 1);
            scanf("%d", &item);

            write(fd[1], &item, sizeof(item));

            printf("Produced : %d\n", item);
            sleep(1);
        }

        close(fd[1]);
        wait(NULL);
    }
    else if(pid == 0)
    {
        close(fd[1]);

        sleep(2);

        for(i = 0; i < n; i++)
        {
            read(fd[0], &item, sizeof(item));

            printf("Consumed : %d\n", item);
            sleep(1);
        }

        close(fd[0]);
    }

    return 0;
}