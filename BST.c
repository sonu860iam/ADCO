#include <stdio.h>

int binarySearch(int arr[], int low, int high, int x)
{
    if (high >= low)
    {
        int mid = low + (high - low) / 2;

        // Element found
        if (arr[mid] == x)
            return mid;

        // Search left half
        if (arr[mid] > x)
            return binarySearch(arr, low, mid - 1, x);

        // Search right half
        return binarySearch(arr, mid + 1, high, x);
    }

    // Element not found
    return -1;
}

int main()
{
    int arr[100];
    int n, x;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter %d integers in sorted order:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &x);

    int result = binarySearch(arr, 0, n - 1, x);

    if (result == -1)
    {
        printf("Element is not present in array\n");
    }
    else
    {
        printf("Element is present at index %d\n", result);
    }

    return 0;
}