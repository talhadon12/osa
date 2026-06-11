#include <stdio.h>

int main()
{
    int ref[20], frame[10];
    int n, f, i, j, k;
    int fault = 0, hit;
    int pos, farthest, index;

    printf("Enter no. of pages: ");
    scanf("%d", &n);

    printf("Enter page reference string:\n");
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
            for(j = 0; j < f; j++)
            {
                if(frame[j] == -1)
                {
                    frame[j] = ref[i];
                    fault++;
                    hit = 1;
                    break;
                }
            }

            if(hit == 0)
            {
                farthest = -1;
                pos = -1;

                for(j = 0; j < f; j++)
                {
                    index = 999;

                    for(k = i + 1; k < n; k++)
                    {
                        if(frame[j] == ref[k])
                        {
                            index = k;
                            break;
                        }
                    }

                    if(index > farthest)
                    {
                        farthest = index;
                        pos = j;
                    }
                }

                frame[pos] = ref[i];
                fault++;
            }
        }

        for(j = 0; j < f; j++)
            printf("%d ", frame[j]);

        printf("\n");
    }

    printf("\nTotal Page Faults = %d\n", fault);

    return 0;
}