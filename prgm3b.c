#include <stdio.h>
#include <stdlib.h>

int mutex = 1;
int empty = 3;
int full = 0;
int item = 0;

void producer()
{
    mutex--;
    full++;
    empty--;
    item++;

    printf("Producer produced item %d\n", item);

    mutex++;
}

void consumer()
{
    mutex--;
    full--;
    empty++;

    printf("Consumer consumed item %d\n", item);
    item--;

    mutex++;
}

int main()
{
    int c;

    while(1)
    {
        printf("\n1. Produce");
        printf("\n2. Consume");
        printf("\n3. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &c);

        switch(c)
        {
            case 1:
                if(mutex == 1 && empty != 0)
                    producer();
                else
                    printf("Buffer is full\n");
                break;

            case 2:
                if(mutex == 1 && full != 0)
                    consumer();
                else
                    printf("Buffer is empty\n");
                break;

            case 3:
                exit(0);

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}