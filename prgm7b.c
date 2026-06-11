#include <stdio.h>

int main()
{
    int n, time = 0, remain, tq;
    int found;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], at[n], pid[n];
    int rt[n], wt[n], ct[n], tat[n];

    float avgtat = 0, avgwt = 0;

    for(int i = 0; i < n; i++)
    {
        pid[i] = i + 1;

        printf("Enter Arrival Time for P%d: ", pid[i]);
        scanf("%d", &at[i]);

        printf("Enter Burst Time for P%d: ", pid[i]);
        scanf("%d", &bt[i]);

        rt[i] = bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    remain = n;

    while(remain != 0)
    {
        found = 0;

        for(int i = 0; i < n; i++)
        {
            if(rt[i] > 0 && at[i] <= time)
            {
                found = 1;

                if(rt[i] > tq)
                {
                    time += tq;
                    rt[i] -= tq;
                }
                else
                {
                    time += rt[i];
                    rt[i] = 0;

                    ct[i] = time;
                    remain--;
                }
            }
        }

        if(found == 0)
            time++;
    }

    for(int i = 0; i < n; i++)
    {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avgwt += wt[i];
        avgtat += tat[i];
    }

    printf("\nProcess\tAT\tBT\tCT\tWT\tTAT\n");

    for(int i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               pid[i], at[i], bt[i], ct[i], wt[i], tat[i]);
    }

    printf("\nAverage WT = %.2f", avgwt / n);
    printf("\nAverage TAT = %.2f", avgtat / n);

    return 0;
}