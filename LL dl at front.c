
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

// Function to delete the first node
struct node *deleteFront(struct node *head)
{
    struct node *ptr;

    if (head == NULL)
    {
        printf("Linked List is empty\n");
        return NULL;
    }

    ptr = head;

    head = head->next;

    free(ptr);

    return head;
}

// Function to display the linked list
void display(struct node *head)
{
    struct node *p = head;

    if (head == NULL)
    {
        printf("Linked List is empty\n");
        return;
    }

    printf("Linked List: ");

    while (p != NULL)
    {
        printf("%d -> ", p->data);
        p = p->next;
    }

    printf("NULL\n");
}

// Main function
int main()
{
    struct node *head = NULL;
    struct node *second = NULL;
    struct node *third = NULL;

    // Creating three nodes
    head = malloc(sizeof(struct node));
    second = malloc(sizeof(struct node));
    third = malloc(sizeof(struct node));

    // Assigning data
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = NULL;

    printf("Before deletion:\n");
    display(head);

    // Deletion at front
    head = deleteFront(head);

    printf("\nAfter deletion:\n");
    display(head);

    // Free remaining nodes
    while (head != NULL)
    {
        struct node *temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
