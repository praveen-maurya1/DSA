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
int delete(int arr[], int size, int del_index)
{
    // Code for deletion
    if (del_index < 0 || del_index >= size)
    {
        return -1; // Invalid index
    }
    for (int i = del_index; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    return 1;
}

int main()
{
    int arr[100] = {1, 2, 22, 3, 88};
    int size = 5, element = 45, index = 3, del_index = 1;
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
    int del = delete(arr, size, del_index);
    if (del == 1)
    {
        size -= 1;
        printf("Element deleted:\n");
        display(arr, size);
    }
    else if (del == -1)
    {
        printf("Invalid index!");
    }
    return 0;
}