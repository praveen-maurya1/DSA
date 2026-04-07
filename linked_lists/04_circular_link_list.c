#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};
void linkedListTraversal(struct Node *head)
{
    struct Node *ptr = head;
    do
    {
        printf("Element : %d\n", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);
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
    // Terminate the list at the third node
    fifth->data = 15;
    fifth->next = head;

    // Traverse the list
    linkedListTraversal(head);
    return 0;
}