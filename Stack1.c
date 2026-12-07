#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;
void push(int value) {

    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot push %d.\n", value);
    } else {
        top++;
        stack[top] = value;
        printf("%d pushed onto the stack.\n", value);
    }
}


int pop() {

    if (top == -1) {
        printf("Stack Underflow! Cannot pop from an empty stack.\n");
        return -1;
    } else {
        int poppedValue = stack[top];
        top--;
        return poppedValue;
    }
}


void display() {
    if (top == -1) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Current Stack: ");
    for (int i = 0; i <= top; i++) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {


    display();


    printf("Popped element: %d\n", pop());
    display();

    return 0;
}
