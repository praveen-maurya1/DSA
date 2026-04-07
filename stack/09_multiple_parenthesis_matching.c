#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stack
{
    int size;
    int top;
    char *arr;
};
int is_empty(struct stack *s)
{
    if (s->top == -1)
    {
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

int push(struct stack *s, char val)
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
        char val = s->arr[s->top];
        s->top--;
        return val;
    }
}
int parenthesis_match(char *exp)
{
    struct stack *sp = (struct stack *)malloc(sizeof(struct stack));

    sp->size = strlen(exp);
    sp->top = -1;
    sp->arr = (char *)malloc(sp->size * sizeof(char));

    for (int i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[')
        {
            push(sp, exp[i]);
        }
        else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']')
        {
            if (is_empty(sp))
            {
                return 0;
            }

            char c = pop(sp);

            // This is the wrong

            // if (c != exp[i])
            // {
            //     return 0;
            // }

            // This the right

            if (!((c == '(' && exp[i] == ')') ||
                  (c == '{' && exp[i] == '}') ||
                  (c == '[' && exp[i] == ']')))
            {
                free(sp->arr);
                free(sp);
                return 0;
            }
        }
    }
    if (is_empty(sp))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    char *exp = "[(8*)(9)]";

    if (parenthesis_match(exp))
    {
        printf("The parenthesis is matching");
    }
    else
    {
        printf("The parenthesis is not matching");
    }

    return 0;
}