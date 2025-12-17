#include <stdio.h>

int *cycleSort(int arr[], int n)
{
    int i = 0;
    while (i < n)
    {
        int correctPosition = arr[i] - 1;
        if (arr[i] < n && arr[i] > 0 && arr[i] != arr[correctPosition])
        {
            int temp = arr[i];
            arr[i] = arr[correctPosition];
            arr[correctPosition] = temp;
        }
        else
        {
            i++;
        }
    }
    return arr;
}

int findMissing(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != i + 1)
        {
            return i + 1;
        }
    }
    return -1;
}

void main()
{
    int arr[] = {-1, 2, 1, 4, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    cycleSort(arr, n);
    int index = findMissing(arr, n);
    printf("Missing Number: %d", index);
}