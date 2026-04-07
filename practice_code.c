// // #include <stdio.h>

// // void bubbleShort(int arr[], int n)
// // {
// //     for (int i = 0; i < n - 1; i++)
// //     {
// //         for (int j = 0; j < n - i - 1; j++)
// //         {
// //             if (arr[j] > arr[j + 1])
// //             {
// //                 int temp;
// //                 temp = arr[j + 1];
// //                 arr[j + 1] = arr[j];
// //                 arr[j] = temp;
// //             }
// //         }
// //     }
// // }

// // void selectionShort(int arr[], int n)
// // {
// //     for (int i = 0; i < n - 1; i++)
// //     {
// //         int smallestIndx = i;
// //         for (int j = i + 1; j < n; j++)
// //         {
// //             if (arr[j] < arr[i])
// //             {
// //                 smallestIndx = j;
// //             }
// //             int temp;
// //             temp = arr[smallestIndx];
// //             arr[smallestIndx] = arr[i];
// //             arr[i] = temp;
// //         }
// //     }
// // }
// // void insertionShort(int arr[], int n)
// // {
// //     for (int i = 1; i < n ; i++)
// //     {
// //         int curr = arr[i];
// //         int prev = i - 1;

// //         while (prev >= 0 && arr[prev] > curr)
// //         {
// //             arr[prev + 1] = arr[prev];
// //             prev--;
// //         }
// //         arr[prev + 1] = curr;
// //     }
// // }

// // void show(int arr[], int size)
// // {
// //     for (int i = 0; i < size; i++)
// //     {
// //         printf("%d ", arr[i]);
// //     }
// // }
// // int main()
// // {
// //     int arr[] = {5, 8, 7, 9, 6, 3};
// //     // bubbleShort(arr, sizeof(arr) / sizeof(int));
// //     // show(arr, sizeof(arr) / sizeof(int));
// //     // selectionShort(arr, sizeof(arr) / sizeof(int));
// //     // show(arr, sizeof(arr) / sizeof(int));
// //     insertionShort(arr, sizeof(arr) / sizeof(int));
// //     show(arr, sizeof(arr) / sizeof(int));
// //     return 0;
// // }

// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// struct stack
// {
//     int size;
//     int top;
//     char *arr;
// };
// void reverse(char *exp)
// {
//     struct stack *s = (struct stack *)malloc(sizeof(struct stack));
//     s->size = strlen(exp);
//     s->top = -1;
//     s->arr = (char *)malloc((s->size+1) * sizeof(char));
//     s->arr[s->size] = '\0';
//     for (int i = 0; i < s->size; i++)
//     {
//         s->arr[i] = exp[s->size - 1 - i];
//     }
//     printf("%s", s->arr);
//     // for (int i = 0; i < strlen(exp); i++)
//     // {
//     //     printf("%c", s->arr[i]);
//     // }
// }

// int main()
// {
//     char *epp = "praveen";
//     reverse(epp);
//     return 0;
// }


#include <stdio.h>
#include <stdlib.h>

struct myArray
{
    int total_size;
    int used_size;
    int *base_address;
};

void creatAraay(struct myArray *a, int tSize, int uSize)
{
    a->used_size = uSize;
    a->total_size = tSize;
    a->base_address = (int *)malloc(tSize * sizeof(int));
}

void show(struct myArray *a)
{
    for (int i = 0; i < a->used_size; i++)
    {
        printf("%d\n", (a->base_address)[i]);
    }
}
void setVal(struct myArray *a)
{
    int n;
    for (int i = 0; i < a->used_size; i++)
    {
        printf("Enter element %d :\n", i);
        scanf("%d", &n);
        (a->base_address)[i] = n;
    }
}

int main()
{
    struct myArray *marks;
    creatAraay(marks, 100, 5);
    setVal(marks);
    show(marks);
    // free(marks->base_address);
    show(marks);
    return 0;
}