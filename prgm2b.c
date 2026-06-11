#include <stdio.h>

int main()
{
    int n, i, min, pos, time = 0;
    int remain;

    printf("Enter no. of processes: ");
    scanf("%d", &n);

    int at[n], bt[n], ct[n], tat[n], wt[n];
    int rt[n], pid[n];

    float avgwt = 0, avgtat = 0;

    for(i = 0; i < n; i++)
    {
        pid[i] = i + 1;

        printf("Enter AT for P%d: ", pid[i]);
        scanf("%d", &at[i]);

        printf("Enter BT for P%d: ", pid[i]);
        scanf("%d", &bt[i]);

        rt[i] = bt[i];
    }

    while(remain!= 0)
    {
        min = 999;
        pos = -1;

        for(i = 0; i < n; i++)
        {
            if(at[i] <= time && rt[i] > 0 && rt[i] < min)
            {
                min = rt[i];
                pos = i;
            }
        }

        if(pos == -1)
        {
            time++;
        }
        else
        {
            rt[pos]--;
            time++;

            if(rt[pos] == 0)
            {
                ct[pos] = time;
                remain--;
            }
        }
    }

    for(i = 0; i < n; i++)
    {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avgwt += wt[i];
        avgtat += tat[i];
    }

    printf("\nPID\tAT\tBT\tCT\tWT\tTAT\n");

    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               pid[i], at[i], bt[i], ct[i], wt[i], tat[i]);
    }

    printf("\nAverage WT = %.2f", avgwt / n);
    printf("\nAverage TAT = %.2f", avgtat / n);

    return 0;
}