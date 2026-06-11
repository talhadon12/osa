#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, head;

    printf("Enter no. of requests: ");
    scanf("%d", &n);

    int req[n], visited[n];

    printf("Enter request queue: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &req[i]);
        visited[i] = 0;
    }

    printf("Enter initial head position: ");
    scanf("%d", &head);

    int total = 0;

    printf("\nSeek Sequence: %d", head);

    for(int i = 0; i < n; i++)
    {
        int min = 9999;
        int pos = -1;

        for(int j = 0; j < n; j++)
        {
            if(!visited[j])
            {
                int dist = abs(head - req[j]);

                if(dist < min)
                {
                    min = dist;
                    pos = j;
                }
            }
        }

        visited[pos] = 1;
        total += min;
        head = req[pos];

        printf(" -> %d", head);
    }

    printf("\nTotal Seek Time = %d\n", total);

    return 0;
}