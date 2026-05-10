#include <stdio.h>
#include<conio.h>

void sortJobs(int p[], int d[], int id[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (p[j] < p[j + 1]) {
                // Swap profit, deadline, and ID to keep them together
                int tempP = p[j]; p[j] = p[j + 1]; p[j + 1] = tempP;
                int tempD = d[j]; d[j] = d[j + 1]; d[j + 1] = tempD;
                int tempID = id[j]; id[j] = id[j + 1]; id[j + 1] = tempID;
            }
        }
    }
}

int main() {
    int n , i,j;
    printf("Enter the number of jobs: ");
    scanf("%d", &n);
    int p[n], d[n], id[n];
    for (i = 0; i < n; i++) {
        printf("Enter profit and deadline for job %d: ", i + 1);
        scanf("%d %d", &p[i], &d[i]);
        id[i] = i + 1; 

    }
    

    
    sortJobs(p, d, id, n);

    int result[5];   
    int slot[5];      
    for (int i = 0; i < n; i++) slot[i] = 0; 

    int totalProfit = 0;

    for (int i = 0; i < n; i++) {
        
        for (int j = (d[i] < n ? d[i] : n) - 1; j >= 0; j--) {
            if (slot[j] == 0) {
                result[j] = id[i]; 
                slot[j] = 1;       
                totalProfit += p[i];
                break;
            }
        }
    }

    // 3. Print result
    printf("Job Sequence: ");
    for (int i = 0; i < n; i++) {
        if (slot[i]) printf("%d ", result[i]);
    }
    printf("\nTotal Profit: %d", totalProfit);

    return 0;
}