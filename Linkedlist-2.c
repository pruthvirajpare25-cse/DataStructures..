#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node* createNode(int value)
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    return newnode;
}

struct node* createList()
{
    struct node *head = NULL, *temp = NULL;
    int n, i, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter data: ");
        scanf("%d", &value);

        struct node *newnode = createNode(value);

        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }

    return head;
}
void display(struct node *head)
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void sortList(struct node *head)
{
    struct node *i, *j;
    int temp;

    for(i = head; i != NULL; i = i->next)
    {
        for(j = i->next; j != NULL; j = j->next)
        {
            if(i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    printf("Linked list sorted successfully\n");
}

struct node* reverseList(struct node *head)
{
    struct node *prev = NULL;
    struct node *current = head;
    struct node *nextnode;

    while(current != NULL)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }

    return prev;
}

struct node* concatenate(struct node *head1, struct node *head2)
{
    struct node *temp;

    if(head1 == NULL)
        return head2;

    temp = head1;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = head2;

    return head1;
}
int main()
{
    struct node *head1 = NULL, *head2 = NULL;

    int choice;

        printf("\n--- SINGLY LINKED LIST OPERATIONS ---\n");
        printf("1. Create First List\n");
        printf("2. Create Second List\n");
        printf("3. Display First List\n");
        printf("4. Sort First List\n");
        printf("5. Reverse First List\n");
        printf("6. Concatenate Both Lists\n");
        printf("7. Display Second List\n");
        printf("8. Exit\n");

    while(1)
    {

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                head1 = createList();
                break;

            case 2:
                head2 = createList();
                break;

            case 3:
                display(head1);
                break;

            case 4:
                sortList(head1);
                display(head1);
                break;

            case 5:
                head1 = reverseList(head1);
                printf("Linked list reversed successfully\n");
                display(head1);
                break;

            case 6:
                head1 = concatenate(head1, head2);
                head2 = NULL;
                printf("Lists concatenated successfully\n");
                display(head1);
                break;

            case 7:
                display(head2);
                break;

            case 8:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

