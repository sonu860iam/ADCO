#include<stdio.h>
#include<stdlib.h>

typedef struct job{
	int no;
	int deadline;
	int profit;
}job;
int  maxprofitjob(job *jobs,int *checked, int n){
        int maxi=-1;
           for(int i=0; i<n; i++ ){
            if(checked[i]==0 && (maxi==-1 || jobs[i].profit>jobs[maxi].profit)){
                maxi=i;
            }
           }
           return maxi;
}

int main(){
	int n;
	int t,i, maxprofit=0;
	
    //take input
	printf("Enter no. of jobs: ");
	scanf("%d", &n);
    //array of jobs
	job *jobs = (job*)malloc(n*sizeof(job));
    int *checked = (int*)malloc(n*sizeof(int));

	printf("Enter deadline and profit of each job:\n");
	for(int i=0; i<n; i++){
		scanf("%d", &jobs[i].deadline);
        scanf("%d", &jobs[i].profit);
		jobs[i].no= i+1;
	}

    for(int i=0; i<n; i++){
         checked[i]=0;
    }
	int maxdeadline = jobs[0].deadline;
	for(int i=1; i<n; i++){
		if(maxdeadline<jobs[i].deadline){
			maxdeadline = jobs[i].deadline;
		}
	}
    int *slots = (int*)malloc(sizeof(int)*maxdeadline);
    for(int i=0 ; i<maxdeadline; i++){
		slots[i]=0;
	}
    
    printf("Maximum Profit at the end of each iteration-\n");
    i=1;
    while(i<=n){

        int maxi = maxprofitjob(jobs,checked, n);
        checked[maxi]=1;
                t=jobs[maxi].deadline-1;
        while(t>=0 && slots[t]){
			t--;
		}
        
		if(t>=0 && !slots[t]){
			slots[t]= jobs[maxi].no;
			maxprofit+=jobs[maxi].profit;
		}
        //print the total profit so far
		printf("%d\n", maxprofit);

        i++;

    }
    printf("Total Profit= %d\n",maxprofit);
	printf("The optimal sequence\n");
	for(int i=0 ; i<maxdeadline; i++){
		if(slots[i]){
			printf(" %d ", slots[i]);
		}
	}

	return 0;
}