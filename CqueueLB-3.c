#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

// Insert operation
void insert()
{
    int item;

    if ((rear + 1) % SIZE == front)
    {
        printf("\nQueue Overflow!\n");
        return;
    }

    printf("Enter the element to insert: ");
    scanf("%d", &item);

    if (front == -1)
    {
        front = 0;
        rear = 0;
    }
    else
    {
        rear = (rear + 1) % SIZE;
    }

    queue[rear] = item;
    printf("%d inserted successfully.\n", item);
}

// Delete operation
void delete()
{
    int item;

    if (front == -1)
    {
        printf("\nQueue is Empty! Deletion not possible.\n");
        return;
    }

    item = queue[front];
    printf("\nDeleted element: %d\n", item);

    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % SIZE;
    }
}

// Display operation
void display()
{
    int i;

    if (front == -1)
    {
        printf("\nQueue is Empty!\n");
        return;
    }

    printf("\nCircular Queue elements are: ");

    i = front;

    while (1)
    {
        printf("%d ", queue[i]);

        if (i == rear)
            break;

        i = (i + 1) % SIZE;
    }

    printf("\n");
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n--- CIRCULAR QUEUE MENU ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\nExiting program...\n");
                return 0;

            default:
                printf("\nInvalid Choice! Try again.\n");
        }
    }

    return 0;
}
