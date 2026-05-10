#include <stdio.h>

void merge(int A[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = A[l + i];

    for (int j = 0; j < n2; j++)
        R[j] = A[m + 1 + j];

    int i = 0, j = 0, k = l;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j])
            A[k++] = L[i++];
        else
            A[k++] = R[j++];
    }

    while (i < n1)
        A[k++] = L[i++];

    while (j < n2)
        A[k++] = R[j++];
}

int main() {
    int A[] = {1, 3, 5, 2, 4, 6};
    int n = 6;

    merge(A, 0, 2, 5);

    for (int i = 0; i < n; i++)
        printf("%d ", A[i]);

    return 0;
}
