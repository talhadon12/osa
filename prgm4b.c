#include <stdio.h>

int main()
{
    int ref[20], frame[10];
    int n, f, i, j;
    int fault = 0, hit, pos = 0;

    printf("Enter no. of pages: ");
    scanf("%d", &n);

    printf("Enter page references:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &ref[i]);

    printf("Enter no. of frames: ");
    scanf("%d", &f);

    for(i = 0; i < f; i++)
        frame[i] = -1;

    for(i = 0; i < n; i++)
    {
        hit = 0;

        for(j = 0; j < f; j++)
        {
            if(frame[j] == ref[i])
            {
                hit = 1;
                break;
            }
        }

        if(hit == 0)
        {
            frame[pos] = ref[i];
            pos = (pos + 1) % f;
            fault++;
        }

        for(j = 0; j < f; j++)
            printf("%d ", frame[j]);

        printf("\n");
    }

    printf("\nTotal Page Fault = %d\n", fault);

    return 0;
}