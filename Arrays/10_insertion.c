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
int insert(int arr[], int size, int element, int capacity, int index)
{
    // Code for insertion
    if (size >= capacity)
    {
        return -1;
    }
    for (int i = size - 1; i >= index; i--)
    {
        arr[i + 1] = arr[i];
    }
    arr[index] = element;
    return 1;
}

int main()
{
    int arr[100] = {1, 2, 22, 3, 88};
    int size = 5, element = 45, index = 3;
    display(arr, size);
    int result = insert(arr, size, element, 100, index);
    
    if (result == 1)
    {
        size += 1;
        printf("Insertion successful:\n");
        display(arr, size);
    }
    else if (result == -1)
    {
        printf("Insertion is not sucssesful");
    }
    return 0;
}