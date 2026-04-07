#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top;
    int *arr;
};
int is_empty(struct stack *s)
{
    if (s->top == -1)
    {
        printf("Stack is empty\n");
        return 1;
    }
    else
    {
        return 0;
    }
}

int is_full(struct stack *s)
{
    if (s->top == s->size - 1)
    {
        printf("Stack is full\n");
        return 1;
    }
    else
    {
        return 0;
    }
}

int push(struct stack *s, int val)
{
    if (is_full(s))
    {
        printf("Stack overflow\n");
        return 0;
    }
    else
    {
        s->top++;
        s->arr[s->top] = val;
        return 1;
    }
}
int pop(struct stack *s)
{
    if (is_empty(s))
    {
        printf("Stack underflow\n");
        return -1;
    }
    else
    {
        int val = s->arr[s->top];
        s->top--;
        return val;
    }
}
struct stack* creat_stack(int size)
{
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = size;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));
}
int main()
{
    // struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    struct stack *s = creat_stack(8);
    // s->size = 8;
    // s->top = -1;
    // s->arr = (int *)malloc(s->size * sizeof(int));

    is_empty(s);
    is_full(s);

    push(s, 20);
    push(s, 15);
    push(s, 12);

    is_empty(s);
    is_full(s);

    // if (push(s, 20))
    // {
    //     printf("value pushed successfully\n");
    // }

    printf("POPED : %d\n", pop(s));
    printf("POPED : %d\n", pop(s));
    printf("POPED : %d\n", pop(s));
    return 0;
}