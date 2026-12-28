
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL;
    struct node *newnode, *temp;
    int n, i, pos, value;

    // Create linked list
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    // Enter position and value
    printf("Enter position to insert: ");
    scanf("%d", &pos);

    printf("Enter value to insert: ");
    scanf("%d", &value);

    // Create new node
    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;

    // Check valid position
    if(pos < 1 || pos > n + 1)
    {
        printf("Invalid position");
        free(newnode);
        return 0;
    }

    // Insertion at beginning
    if(pos == 1)
    {
        newnode->next = head;
        head = newnode;
    }
    else
    {
        temp = head;

        // Move to previous node
        for(i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        // Connect new node
        newnode->next = temp->next;
        temp->next = newnode;
    }

    n++;

    // Display linked list
    printf("\nLinked List after insertion:\n");

    temp = head;

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");

    return 0;
}
