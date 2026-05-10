#include <stdio.h>
#include <stdlib.h>

struct Item {
    int itamId;
    int value;
    int weight;
};

int cmp(const void* a, const void* b) {

    struct Item* item1 = (struct Item*)a;
    struct Item* item2 = (struct Item*)b;
    
    double r1 = (double)item1->value / item1->weight;
    double r2 = (double)item2->value / item2->weight;
    
    if (r1 < r2) return 1;  
    if (r1 > r2) return -1; 
    return 0;
}

double O1KPF(int W, struct Item items[], int n) {
    qsort(items, n, sizeof(struct Item), cmp);

    double totalValue = 0.0;
    for (int i = 0; i < n; i++) {
        if (W >= items[i].weight) {
            W -= items[i].weight;
            totalValue += items[i].value;

        } else {
            totalValue += (double)items[i].value * ((double)W / items[i].weight);
            break;
        }
    }
    return totalValue;
}

int main() {
    
    int n;
    int W;
    printf("Enter the number of items: ");
    scanf("%d", &n);
    struct Item items[n];
    for (int i = 0; i < n; i++) {
        items[i].itamId = i + 1;
        printf("Enter value and weight of item %d: ", i + 1);
        scanf("%d %d", &items[i].value, &items[i].weight);
    }
    printf("Enter the capacity of the knapsack: ");
    scanf("%d", &W);
    double maxValue = O1KPF(W, items, n);
    printf("Maximum value in Knapsack = %.2lf\n", maxValue);
    

    return 0;
}