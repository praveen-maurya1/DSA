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
    struct myArray marks;
    creatAraay(&marks, 100, 5);
    setVal(&marks);
    show(&marks);
    free(marks.base_address);
    show(&marks);
    return 0;
}