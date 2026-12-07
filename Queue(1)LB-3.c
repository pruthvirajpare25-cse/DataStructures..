#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int queue[MAX];
int front=-1;
int rear=-1;
void insert(){
    int val;
    if(rear==MAX-1){
        printf("Queue Overflow!Elements cannot be inserted");
        return;
    }
    else{
        if(front==-1){
            front=0;
        }
        printf("\n Enter integer to insert:");
        scanf("%d",&val);
        rear++;
        queue[rear]=val;
        printf("Successfully inserted %d element",val);
    }
}
void delete(){
    if((front==-1)|| front>rear){
       printf("Queue Underflow!Elements can't be removed");
       }
       else{
        printf("Deleted Element %d\n",queue[front]);
        front++;
        if(front>rear){
            front=rear=-1;
        }
       }
}
void display(){
    if(front==-1){
        printf("\n Queue is empty!");
        return;
    }
    else{
        printf("\n Queue elements are:");
        for(int i=front;i<=rear;i++){
            printf("%d",queue[i]);
        }
        printf("\n");
    }
}
int main(){
    int choice;
    while(1){
        printf("\n--Linear Queue Operations--");
        printf("\n 1.Insert");
        printf("\n 2.Delete");
        printf("\n 3.Display");
        printf("\n 4.Exit");
        printf("Enter the coice:");
        scanf("%d",&choice);
        switch(choice){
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
            exit(0);
        default:
            printf("Invalid Choice!");
        }
    }
    return 0;
}

