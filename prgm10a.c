#include <stdio.h>

int main()
{
    int n;

    printf("Enter no. of files: ");
    scanf("%d", &n);

    char fname[n][20];
    int index[n], block[n][20];
    int count[n];

    for(int i = 0; i < n; i++)
    {
        printf("Enter file name: ");
        scanf("%s", fname[i]);

        printf("Enter index block: ");
        scanf("%d", &index[i]);

        printf("Enter no. of blocks allocated: ");
        scanf("%d", &count[i]);

        printf("Enter block numbers: ");
        for(int j = 0; j < count[i]; j++)
        {
            scanf("%d", &block[i][j]);
        }
    }

    printf("\nFile\tIndex Block\tAllocated Blocks\n");

    for(int i = 0; i < n; i++)
    {
        printf("%s\t%d\t\t", fname[i], index[i]);

        for(int j = 0; j < count[i]; j++)
        {
            printf("%d ", block[i][j]);
        }

        printf("\n");
    }

    return 0;
}