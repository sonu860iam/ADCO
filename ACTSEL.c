//In this implementation user is required to enter the start and finish time already sorted according to finish time 
#include<stdio.h>
void printActivity(int start[],int finish[],int n){
    int i,j;
    printf("Following activities are selected :");
    i=0;
    printf("(%d %d) ,",start[i],finish[i]);
    for(j=1;j<n;j++){
        
        if(start[j]>=finish[i]){
            printf("(%d %d) ,",start[j],finish[j]);
            i=j;
        }
    }
} 
int main()
{
    int n;
    printf("Enter the number of activities:\n");
    scanf("%d",&n);
    printf("Enter the start and end time :\n");
    int start[n],finish[n];
    for(int i=0;i<n;i++){
        scanf("%d",&start[i]);
        scanf("%d",&finish[i]);
    }
    printActivity(start,finish,n);
}