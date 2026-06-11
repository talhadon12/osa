#include <stdio.h>

int main()
{
    int ref[20], frame[10];
    int n, f, i, j;
    int fault = 0, found;

    printf("Enter no. of pages: ");
    scanf("%d", &n);

    printf("Enter page reference string:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &ref[i]);

    printf("Enter no. of frames: ");
    scanf("%d", &f);

    for(i = 0; i < f; i++)
        frame[i] = -1;

    printf("\nLRU Page Replacement\n");

    for(i = 0; i < n; i++)
    {
        found = 0;

        for(j = 0; j < f; j++)
        {
            if(frame[j] == ref[i])
            {
                found = 1;

                int temp = frame[j];
                int k;

                for(k = j; k > 0; k--)
                    frame[k] = frame[k - 1];

                frame[0] = temp;
                break;
            }
        }

        if(found == 0)
        {
            for(j = f - 1; j > 0; j--)
                frame[j] = frame[j - 1];

            frame[0] = ref[i];
            fault++;
        }

        for(j = 0; j < f; j++)
            printf("%d ", frame[j]);

        printf("\n");
    }

    printf("\nTotal Page Faults = %d\n", fault);

    return 0;
}