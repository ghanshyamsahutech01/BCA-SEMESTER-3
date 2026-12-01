#include <stdio.h>
#include <conio.h>
void main(){
    int wt[10], bt[10], tat[10], i, n;
    float wtavg, tatavg;
    clrscr();
    printf("Enter no. of process: ");
    scanf("%d",&n);
    for(i=0; i<n; i++){
	printf("Enter Burst time for process P[%d]: ", i);
	scanf("%d", &bt[i]);
    }
    wt[0] = wtavg = 0;
    tat[0] = tatavg = bt[0];
    for(i=1; i<n; i++){
	wt[i] = wt[i-1] + bt[i-1];
	tat[i] = wt[i] + bt[i];
	wtavg = wtavg + wt[i];
	tatavg = tatavg + tat[i];
    }
    printf("\nProcess\t Burst Time\t Waiting Time\t Turnaround Time");
    for(i=0; i<n; i++){
	printf("\nP%d\t\t %d\t\t %d\t\t %d", i, bt[i], wt[i], tat[i]);
    }
    printf("\nAverage Waiting Time: %f", wtavg/n);
    printf("\nAverage Turnaround Time: %f", tatavg/n);
    getch();
}