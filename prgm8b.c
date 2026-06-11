#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, head, i;
    int req[20];
    int total = 0;

    printf("Enter no. of requests: ");
    scanf("%d", &n);

    printf("Enter request queue: ");
    for(i = 0; i < n; i++)
        scanf("%d", &req[i]);

    printf("Enter initial head position: ");
    scanf("%d", &head);

    printf("\nSeek Sequence: %d", head);

    for(i = 0; i < n; i++)
    {
        int dis = abs(head - req[i]);
        head = req[i];
        total += dis;

        printf(" -> %d", head);
    }

    printf("\nTotal Seek Time = %d\n", total);

    return 0;
}