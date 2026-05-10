#include <stdio.h>

// Simple Bubble Sort to keep parallel arrays in sync
void sortJobs(int p[], int d[], int id[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (p[j] < p[j + 1]) {
                // Swap Profit
                int tempP = p[j]; p[j] = p[j + 1]; p[j + 1] = tempP;
                // Swap Deadline
                int tempD = d[j]; d[j] = d[j + 1]; d[j + 1] = tempD;
                // Swap ID
                int tempID = id[j]; id[j] = id[j + 1]; id[j + 1] = tempID;
            }
        }
    }
}

int main() {
    int n, i, j;

    printf("Enter the number of jobs: ");
    scanf("%d", &n);

    int id[n], d[n], p[n];

    // Input Job Details
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Job %d:\n", i + 1);
        printf("ID (integer): ");
        scanf("%d", &id[i]);
        printf("Deadline: ");
        scanf("%d", &d[i]);
        printf("Profit: ");
        scanf("%d", &p[i]);
    }

    // 1. Sort jobs descending by profit
    sortJobs(p, d, id, n);

    // 2. Find the maximum deadline to determine the number of slots
    int maxD = 0;
    for (i = 0; i < n; i++) {
        if (d[i] > maxD) maxD = d[i];
    }

    int result[maxD];    // To store the scheduled Job IDs
    int slot[maxD];    
    
    for (i = 0; i < maxD; i++) slot[i] = 0;

    int totalProfit = 0;
    int countJobs = 0;

    // 3. Greedy Scheduling Logic
    for (i = 0; i < n; i++) {
        // Try to place the job in its latest possible slot (d[i]-1)
        // Move backward until an empty slot is found
        for (j = (d[i] < maxD ? d[i] : maxD) - 1; j >= 0; j--) {
            if (slot[j] == 0) {
                result[j] = id[i];
                slot[j] = 1;
                totalProfit += p[i];
                countJobs++;
                break;
            }
        }
    }

    // 4. Display the results
    printf("\n--- Optimal Job Sequence ---\n");
    for (i = 0; i < maxD; i++) {
        if (slot[i]) {
            printf("Time Slot [%d-%d]: Job ID %d\n", i, i + 1, result[i]);
        }
    }
    printf("\nTotal Jobs Scheduled: %d", countJobs);
    printf("\nTotal Profit: %d\n", totalProfit);

    return 0;
}