#include <stdio.h>

int main()
{
    int length[10], start[10];
    char name[10][20];
    int n;

    printf("Enter number of files: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        printf("\nEnter file name: ");
        scanf("%s", name[i]);

        printf("Enter start position: ");
        scanf("%d", &start[i]);

        printf("Enter length of file: ");
        scanf("%d", &length[i]);
    }

    printf("\nFile\tStart\tLength\tAllocated Blocks\n");

    for(int i = 0; i < n; i++)
    {
        printf("%s\t%d\t%d\t", name[i], start[i], length[i]);

        for(int b = start[i]; b < start[i] + length[i]; b++)
            printf("%d ", b);

        printf("\n");
    }

    return 0;
}