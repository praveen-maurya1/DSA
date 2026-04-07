#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};
int is_empty(struct Node *top)
{
    if (top == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int is_full(struct Node *top)
{
    struct Node *p = (struct Node *)malloc(sizeof(struct Node));
    if (p == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
struct Node *push(struct Node *top, int x)
{
    if (is_full(top))
    {
        printf("Stack Overflow");
        return top;
    }
    else
    {
        struct Node *n = (struct Node *)malloc(sizeof(struct Node));
        n->data = x;
        n->next = top;
        top = n;
        return top;
    }
}
void linkedListTraversal(struct Node *top)
{
    while (top != NULL)
    {
        printf("Element : %d\n", top->data);
        top = top->next;
    }
}
int pop(struct Node **top)
{
    if (is_empty(*top))
    {
        printf("Stack Unerflow");
        return 0;
    }
    else
    {
        struct Node *n = *top;
        *top = (*top)->next;
        int x = n->data;
        free(n);
        return x;
    }
}
int main()
{
    struct Node *top = NULL;
    top = push(top, 78);
    top = push(top, 25);
    top = push(top, 36);
    top = push(top, 21);

    int element = pop(&top);
    printf("Poped Element : %d\n", element);

    linkedListTraversal(top);

    return 0;
}