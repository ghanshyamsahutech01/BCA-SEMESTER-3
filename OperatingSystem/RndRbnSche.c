#include <stdio.h>
//#include <conio.h>
void main(){
    int n, i, qt, count=0, temp, sq=0, bt[10], wt[10], tat[10], rem_bt[10];
    float wtavg=0, tatavg=0;
    //clrscr();
    printf("\nEnter total no of process: ");
    scanf("%d", &n);
    for(i=0; i<n; i++){
        printf("\nEnter Burst time of P[%d]: ", i);
        scanf("%d", &bt[i]);
        rem_bt[i] = bt[i];
    }
    printf("Enter Time Quantum: ");
    scanf("%d", &qt);
    while(1){
        count=0;
        for(i=0; i<n; i++){
            temp = qt;
            if(rem_bt[i]==0){
                count++;
                continue;
            }
            if(rem_bt[i]>qt)
                rem_bt[i] = rem_bt[i] -qt;
            else if(rem_bt[i]>0){
                temp = rem_bt[i];
                rem_bt[i] = 0;
            }
            sq = sq + temp;
            tat[i] = sq;
        }
        if(n==count)
            break;
    }
    for(i=0; i<n; i++){
        wt[i] = tat[i] - bt[i];
        wtavg = wtavg + wt[i];
        tatavg = tatavg + tat[i];
    }
    printf("\nProcess \tBurst-Time \tWaiting-Time \tTurnaround-Time");
    for(i=0; i<n; i++){
        printf("\nP%d \t\t%d \t\t%d \t\t%d", i, bt[i], wt[i], tat[i]);
    }
    printf("\nAverage Waiting Time: %f", wtavg/n);
    printf("\nAverage Turnaround Time: %f/n", tatavg/n);
    //getch();
}