#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
};

void linked_list_traversal(struct Node *head)
{
    struct Node *ptr = head;
    while (ptr != NULL)
    {
        printf("Element : %d\n", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}
void ulti_linked_list_traversal(struct Node *head)
{
    struct Node *ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    while (ptr != NULL)
    {
        printf("Element : %d\n", ptr->data);
        ptr = ptr->prev;
    }
}

int main()
{

    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;
    struct Node *fifth;

    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));
    fifth = (struct Node *)malloc(sizeof(struct Node));

    head->data = 12;
    head->prev = NULL;
    head->next = second;

    second->data = 15;
    second->prev = head;
    second->next = third;

    third->data = 26;
    third->prev = second;
    third->next = fourth;

    fourth->data = 16;
    fourth->prev = third;
    fourth->next = fifth;

    fifth->data = 17;
    fifth->prev = fourth;
    fifth->next = NULL;
    linked_list_traversal(head);
    ulti_linked_list_traversal(head);
    return 0;
}