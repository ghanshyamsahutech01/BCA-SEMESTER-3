#include <stdio.h>
#include <conio.h>
void main(){
    int p[20], bt[20], wt[20], pri[20], tat[20], i, k, n, temp;
    float wtavg, tatavg;
    //clrscr();
    printf("\nEnter no of process: ");
    scanf("%d", &n);
    for(i=0; i<n; i++){
	    p[i]=i;
	    printf("Enter Burst time and priority for process P[%d]: ", i);
	    scanf("%d %d", &bt[i], &pri[i]);
    }
    for(i=0; i<n; i++){
	    for(k=i+1; k<n; k++){
	        if(pri[i] > pri[k]){
		    temp = p[i];
		    p[i] = p[k];
		    p[k] = temp;

		    temp = bt[i];
		    bt[i] = bt[k];
		    bt[k] = temp;

		    temp = pri[i];
		    pri[i] = pri[k];
		    pri[k] = temp;
	        }
	    }
    }
    wt[0] = wtavg = 0;
    tat[0] = tatavg = bt[0];
	for(i=1; i<n; i++){
		wt[i] = wt[i-1] + bt[i-1];
		tat[i] = wt[i] + bt[i];
		//or tat[i] = tat[i-1] + bt[i];
		wtavg = wtavg + wt[i];
		tatavg = tatavg + tat[i];
	}
	printf("\nProcess \tBurst-Time \tWaiting-Time \tTurnaround-Time \tPriority");
	for(i=0; i<n; i++){
		printf("\nP%d \t\t\t%d \t\t%d \t\t%d \t\t%d", p[i], bt[i], wt[i], tat[i], pri[i]);
	}
	printf("\n\nAverage Waiting Time: %f", wtavg/n);
	printf("\n\nAverage Turnaround Time: %f", tatavg/n);
	//getch();
}
