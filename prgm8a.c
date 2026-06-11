#include <stdio.h>

int main()
{
    int mb, mp;

    printf("Enter no. of memory blocks: ");
    scanf("%d", &mb);

    int block[mb], original[mb];

    printf("Enter block sizes:\n");
    for(int i = 0; i < mb; i++)
    {
        scanf("%d", &block[i]);
        original[i] = block[i];
    }

    printf("Enter no. of processes: ");
    scanf("%d", &mp);

    int process[mp];

    printf("Enter process sizes:\n");
    for(int i = 0; i < mp; i++)
        scanf("%d", &process[i]);

    for(int i = 0; i < mp; i++)
    {
        int allocation = 0;

        for(int j = 0; j < mb; j++)
        {
            if(block[j] >= process[i])
            {
                printf("P%d\t%d\tAllocated in Block %d\n",
                       i + 1, process[i], j + 1);

                block[j] -= process[i];
                allocation = 1;
                break;
            }
        }

        if(allocation == 0)
            printf("P%d\t%d\tNot Allocated\n",
                   i + 1, process[i]);
    }

    int total = 0;

    for(int i = 0; i < mb; i++)
        total += block[i];

    printf("Total Free Memory = %d\n", total);

    return 0;
}