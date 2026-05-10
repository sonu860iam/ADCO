#include <stdio.h>

void merge(int a[], int tmpArray[], int aCtr, int bCtr, int rightEnd)
{
    int leftEnd = bCtr - 1;
    int tmpPos = aCtr;
    int leftStart = aCtr;
    int numElements = rightEnd - aCtr + 1;

    while (aCtr <= leftEnd && bCtr <= rightEnd)
        if (a[aCtr] <= a[bCtr])
            tmpArray[tmpPos++] = a[aCtr++];
        else
            tmpArray[tmpPos++] = a[bCtr++];

    while (aCtr <= leftEnd)
        tmpArray[tmpPos++] = a[aCtr++];

    while (bCtr <= rightEnd)
        tmpArray[tmpPos++] = a[bCtr++];

    for (int i = 0; i < numElements; i++)
        a[leftStart + i] = tmpArray[leftStart + i];
}

void mergeSort(int a[], int tmpArray[], int left, int right)
{
    if (left < right)
    {
        int mid = (left + right) / 2;

        mergeSort(a, tmpArray, left, mid);
        mergeSort(a, tmpArray, mid + 1, right);
        merge(a, tmpArray, left, mid + 1, right);
    }
}

int main()
{
    int a[] = {38, 27, 43, 3, 9, 82, 10};
    int n = sizeof(a) / sizeof(a[0]);
    int tmpArray[n];

    printf("Original array:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    mergeSort(a, tmpArray, 0, n - 1);

    printf("\nSorted array:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
