#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void linked_list_traversal(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("Element : %d\n", ptr->data);
        ptr = ptr->next;
    }
}

struct Node *delete_at_first(struct Node *head)
{
    struct Node *ptr = head;
    head = head->next;
    free(ptr);
    return head;
}
struct Node *delete_at_index(struct Node *head, int index)
{
    struct Node *p = head;
    struct Node *ptr = head->next;

    for (int i = 0; i < index - 1; i++)
    {
        p = p->next;
        ptr = ptr->next;
    }

    p->next = ptr->next;
    free(ptr);
    return head;
}
struct Node *delete_at_end(struct Node *head)
{
    struct Node *ptr = head;
    struct Node *p = head->next;

    while (p->next != NULL)
    {
        ptr = ptr->next;
        p = p->next;
    }

    ptr->next = NULL;
    free(p);
    return head;
}
struct Node *delete_at_value(struct Node *head, int value)
{
    struct Node *ptr = head;
    struct Node *p = head->next;

    while (p->data != value && p->next != NULL)
    {
        ptr = ptr->next;
        p = p->next;
    }
    if (p->data == value)
    {
        ptr->next = p->next;
        free(p);
    }
    else
    {
        printf("ye value list me nahi hai");
    }

    return head;
}

int main()
{
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;
    struct Node *fifth;

    // Allocate memory for nodes in the linked list in Heap

    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));
    fifth = (struct Node *)malloc(sizeof(struct Node));

    // Link first and second nodes
    head->data = 14;
    head->next = second;
    // Link second and third nodes
    second->data = 56;
    second->next = third;
    // Link third and fourth nodes
    third->data = 91;
    third->next = fourth;
    // Link fourth and fifth nodes
    fourth->data = 23;
    fourth->next = fifth;
    // Terminate the list at the fifth node
    fifth->data = 15;
    fifth->next = NULL;

    // Traverse the list

    linked_list_traversal(head);
    printf("\n");
    // head = delete_at_first(head);
    // delete_at_index(head,3);
    // delete_at_end(head);
    delete_at_value(head, 23);
    linked_list_traversal(head);
    return 0;
}