#include <stdio.h>
#include <stdlib.h>

int main()
{
    int choice;
    int wrt = 1, read_count = 0;

    while(1)
    {
        printf("\n1. Add a Reader");
        printf("\n2. Remove a Reader");
        printf("\n3. Start Writing");
        printf("\n4. Stop Writing");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(wrt == 0)
                    printf("Access denied\n");
                else
                {
                    read_count++;
                    printf("Reader added\n");
                    printf("Total active readers = %d\n", read_count);
                }
                break;

            case 2:
                if(read_count > 0)
                {
                    read_count--;
                    printf("Total active readers = %d\n", read_count);
                }
                else
                {
                    printf("No active readers\n");
                }
                break;

            case 3:
                if(wrt == 0)
                {
                    printf("Already one writer is writing\n");
                }
                else if(read_count > 0)
                {
                    printf("Readers are reading, cannot write\n");
                }
                else
                {
                    wrt = 0;
                    printf("Writer is writing\n");
                }
                break;

            case 4:
                if(wrt == 0)
                {
                    wrt = 1;
                    printf("Writer stopped writing\n");
                }
                else
                {
                    printf("No active writer\n");
                }
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}