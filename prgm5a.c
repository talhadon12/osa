#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/shm.h>
#include <sys/ipc.h>

int main()
{
    int sm;
    int *data;
    int n, i;

    sm = shmget(IPC_PRIVATE, sizeof(int) * 100,
                IPC_CREAT | 0666);

    if(sm < 0)
    {
        printf("Creation failed\n");
        exit(0);
    }

    data = (int *)shmat(sm, NULL, 0);

    if(data == (void *)-1)
    {
        printf("Attachment failed\n");
        exit(0);
    }

    printf("Enter no. of items: ");
    scanf("%d", &n);

    pid_t pid = fork();

    if(pid > 0)
    {
        for(i = 0; i < n; i++)
        {
            printf("Enter item %d: ", i + 1);
            scanf("%d", &data[i]);

            printf("Produced : %d\n", data[i]);
            sleep(1);
        }

        wait(NULL);
    }
    else if(pid == 0)
    {
        sleep(2);

        for(i = 0; i < n; i++)
        {
            printf("Consumed : %d\n", data[i]);
            sleep(1);
        }
    }

    shmdt(data);
    shmctl(sm, IPC_RMID, NULL);

    return 0;
}