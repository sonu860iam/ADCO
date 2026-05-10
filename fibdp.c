#include<stdio.h>
int fibdp(int n) {
    if (n == 0) {
        return 0;
    }
    else if (n == 1) {
        return 1;
    }
    else {
        int fib[n + 1];
        fib[0] = 0;
        fib[1] = 1;
        for (int i = 2; i <= n; i++) {
            fib[i] = fib[i - 1] + fib[i - 2];
        }
        return fib[n];
    }
}
int main () {
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    if (n<=0) {
        printf("Please enter a positive integer.\n");
    }
    else {
        printf("Fibonacci number at position %d is: %d\n", n, fibdp(n));
        for (int i = 0; i <= n; i++) {
            printf("%d ", fibdp(i));
        }
        printf("\n");
}
    return 0;
}