#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top;
    int *arr;
};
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
int push(struct stack *s, int value)
{
    if (is_full(s))
    {
        printf("Stack is overflow\n");
        return 0;
    }
    else
    {
        s->top++;
        s->arr[s->top] = value;
        return 1;
    }
}
int pop(struct stack *s)
{
    if (is_empty(s))
    {
        printf("Stack is underflow\n");
        return -1;
    }
    else
    {
        int value = s->arr[s->top];
        s->top--;
        return value;
    }
}
int peek(struct stack *s, int i)
{
    int arrayInd = s->top - i + 1;
    if (arrayInd < 0)
    {
        printf("Invalid position");
        return -1;
    }
    else
    {
        return s->arr[arrayInd];
    }
}
int stack_top(struct stack *s)
{
    return s->arr[s->top];
}
int stack_bottom(struct stack *s)
{
    return s->arr[0];
}

int main()
{
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = 15;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));

    // is_empty(s);
    // is_full(s);

    push(s, 20);
    push(s, 56);
    push(s, 47);
    push(s, 2);
    push(s, 23);

    is_empty(s);
    is_full(s);

    // printf("POPED : %d\n", pop(s));
    // printf("POPED : %d\n", pop(s));

    for (int j = 1; j <= s->top + 1; j++)
    {
        printf("The value at position %d is %d\n", j, peek(s, j));
    }

    printf("The top most value of this stack is %d\n", stack_top(s));
    printf("The bottom most value of this stack is %d\n", stack_bottom(s));


    return 0;
}