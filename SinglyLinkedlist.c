#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*head=NULL;
void create(){
    struct node*newnode,*temp;
    int n,i;
    printf("Enter number of nodes:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("Enter data:");
        scanf("%d",&newnode->data);
        newnode->next=NULL;
        if(head==NULL){
            head=newnode;
        }
        else{
            temp=head;
            while(temp->next!=NULL)
                temp=temp->next;
            temp->next=newnode;
        }
    }
}
void insert_first()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = head;
    head = newnode;

    printf("Node inserted at first position.\n");
}

void insert_position()
{
    struct node *newnode, *temp;
    int pos, i;
    printf("Enter position: ");
    scanf("%d", &pos);
    if(pos < 1)
    {
        printf("Invalid position.\n");
        return;
    }
    if(pos == 1)
    {
        insert_first();
        return;
    }
    temp = head;
    for(i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;
    if(temp == NULL)
    {
        printf("Invalid position.\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newnode->data);
    newnode->next = temp->next;
    temp->next = newnode;
    printf("Node inserted at position %d.\n", pos);
}

void insert_end()
{
    struct node *newnode, *temp;
    newnode = (struct node *)malloc(sizeof(struct node));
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
            temp = temp->next;
        temp->next = newnode;
    }

    printf("Node inserted at end.\n");
}
void deleteFirst() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = head;
    head = head->next;
    free(temp);

    printf("First element deleted.\n");
}

// Delete specified element (first matching value)
void deleteSpecified() {
    struct node *temp, *prev;
    int key;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("Enter element to delete: ");
    scanf("%d", &key);

    temp = head;
    prev = NULL;

    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Element not found!\n");
        return;
    }

    if (prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;

    free(temp);
    printf("Specified element deleted.\n");
}

// Delete last element
void deleteLast() {
    struct node *temp, *prev;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = head;
    prev = NULL;

    if (head->next == NULL) {
        free(head);
        head = NULL;
    } else {
        while (temp->next != NULL) {
            prev = temp;
            temp = temp->next;
        }

        prev->next = NULL;
        free(temp);
    }

    printf("Last element deleted.\n");
}
void display() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = head;

    printf("Linked List: ");

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}
int main(){
    int choice;
    printf("\n--SINGLY LINKED LIST--\n");
    printf("1.Create Linked list\n");
    printf("2.Insert at first\n");
    printf("3.Insert at any position\n");
    printf("4.Insert at end\n");
    printf("5.Delete at first.\n");
    printf("6.Delete at specificposition.\n");
    printf("7.Delete at last.\n");
    printf("8.Display\n");
    printf("9.Exit\n");
    while(1){
        printf("Enter your choice:");
        scanf("%d",&choice);
        switch(choice){
            case 1: create();
                break;
            case 2: insert_first();
                break;
            case 3: insert_position();
                break;
            case 4: insert_end();
                break;
            case 5: deleteFirst();
                break;
            case 6: deleteSpecified();
                break;
            case 7: deleteLast();
                break;
            case 8: display();
                break;
            case 9: exit(0);
            default:
                printf("Invalid choice!");
        }
    }
    return 0;
}
