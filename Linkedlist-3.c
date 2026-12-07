#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

// Global pointers
struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

// STACK OPERATIONS

// Push operation
void push()
{
    int value;

    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Stack Overflow\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &value);

    newnode->data = value;
    newnode->next = top;

    top = newnode;

    printf("Element pushed successfully\n");
}

// Pop operation
void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack Underflow\n");
        return;
    }

    temp = top;

    printf("Deleted element: %d\n", temp->data);

    top = top->next;

    free(temp);
}

// Display stack
void displayStack()
{
    struct node *temp = top;

    if(top == NULL)
    {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack elements: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// QUEUE OPERATIONS

// Insert operation
void insert()
{
    int value;

    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Queue Overflow\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &value);

    newnode->data = value;
    newnode->next = NULL;

    if(front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully\n");
}

// Delete operation
void delete()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue Underflow\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", temp->data);

    front = front->next;

    if(front == NULL)
    {
        rear = NULL;
    }

    free(temp);
}

// Display queue
void displayQueue()
{
    struct node *temp = front;

    if(front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// MAIN FUNCTION
int main()
{
    int choice;


        printf("\n--- MAIN MENU ---\n");
        printf("1. Stack Push\n");
        printf("2. Stack Pop\n");
        printf("3. Display Stack\n");
        printf("4. Queue Insert\n");
        printf("5. Queue Delete\n");
        printf("6. Display Queue\n");
        printf("7. Exit\n");
  while(1)
    {
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                displayStack();
                break;

            case 4:
                insert();
                break;

            case 5:
                delete();
                break;

            case 6:
                displayQueue();
                break;

            case 7:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

