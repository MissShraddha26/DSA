
#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    int data;
    struct Node *next;
};

// Global head pointer
struct Node *head = NULL;

// Traversal function
void display()
{
    struct Node *temp;

    temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);

        temp = temp->next;
    }

    printf("NULL");
}

int main()
{
    // Creating three nodes
    struct Node *first, *second, *third;

    first = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));

    // Assigning data
    first->data = 10;
    second->data = 20;
    third->data = 30;

    // Connecting nodes
    first->next = second;
    second->next = third;
    third->next = NULL;

    // Assigning head
    head = first;

    // Calling traversal
    display();

    return 0;
}
