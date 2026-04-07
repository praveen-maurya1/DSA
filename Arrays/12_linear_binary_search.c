#include <stdio.h>
void display(int arr[], int n)
{
    // Traversal

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int linearSearch(int arr[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == element)
        {
            return i;
        }
    }
    return -1;
}
int binarySearch(int arr[], int size, int element)
{
    int low, high, mid;
    low = 0;
    high = size - 1;
    // start searching
    while (low <= high)
    {
        mid = (high + low) / 2;
        if (arr[mid] == element)
        {
            return mid;
        }
        else if (arr[mid] < element)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return -1;
}
int main()
{
    int arr[] = {2, 3, 6, 7, 8, 9, 15, 18};
    int size = sizeof(arr) / sizeof(int);
    display(arr, size);
    int element = 9;
    int linearSearchresult = linearSearch(arr, size, element);
    int binarySearchresult = binarySearch(arr, size, element);
    printf("The element %d was found at index %d \n", element, linearSearchresult);
    printf("The element %d was found at index %d \n", element, binarySearchresult);
    return 0;
}