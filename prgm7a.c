#include <stdio.h>

int main()
{
    int segno, offset, padd;
    int n, i;
    int limit[10], base[10];

    printf("Enter no. of segments: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter base address for segment %d: ", i);
        scanf("%d", &base[i]);

        printf("Enter limit of segment %d: ", i);
        scanf("%d", &limit[i]);
    }

    printf("Enter segment number: ");
    scanf("%d", &segno);

    printf("Enter offset: ");
    scanf("%d", &offset);

    if(offset < limit[segno])
    {
        padd = base[segno] + offset;
        printf("Physical Address = %d\n", padd);
    }
    else
    {
        printf("Invalid Offset\n");
    }

    return 0;
}