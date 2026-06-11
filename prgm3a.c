#include <stdio.h>

int main()
{
    int nd, nf[10], i, j;
    char dirname[10][20], fname[10][20][20];

    printf("Enter number of directories: ");
    scanf("%d", &nd);

    for(i = 0; i < nd; i++)
    {
        printf("Enter directory name: ");
        scanf("%s", dirname[i]);

        printf("Enter number of files in %s: ", dirname[i]);
        scanf("%d", &nf[i]);

        for(j = 0; j < nf[i]; j++)
        {
            printf("Enter file %d name: ", j + 1);
            scanf("%s", fname[i][j]);
        }
    }

    printf("\nDirectory Structure\n");

    for(i = 0; i < nd; i++)
    {
        printf("\n%s\n", dirname[i]);

        for(j = 0; j < nf[i]; j++)
        {
            printf("  %s\n", fname[i][j]);
        }
    }

    return 0;
}