#include <stdio.h>

int main()
{
    int ps, ms, pno, offset, fno, padd;

    printf("Enter page size: ");
    scanf("%d", &ps);

    printf("Enter memory size: ");
    scanf("%d", &ms);

    printf("Enter page number: ");
    scanf("%d", &pno);

    printf("Enter offset: ");
    scanf("%d", &offset);

    fno = pno;

    padd = (fno * ps) + offset;

    printf("Physical Address = %d\n", padd);

    return 0;
}