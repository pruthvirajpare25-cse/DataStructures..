#include <stdio.h>
#include <string.h>
int F(char symbol)
{
    switch (symbol)
    {
        case '+':
        case '-':
            return 2;

        case '*':
        case '/':
            return 4;

        case '^':
        case '$':
            return 5;

        case '(':
            return 0;

        case '#':
            return -1;

        default:
            return 8;
    }
}
int G(char symbol)
{
    switch (symbol)
    {
        case '+':
        case '-':
            return 1;

        case '*':
        case '/':
            return 3;

        case '^':
        case '$':
            return 6;

        case '(':
            return 9;

        case ')':
            return 0;

        default:
            return 7;
    }
}

void infix_to_postfix(char infix[], char postfix[])
{
    char stack[30];
    int top = -1;
    int i = 0;
    int j = 0;
    char symbol;


    stack[++top] = '#';


    while (i < strlen(infix))
    {
        symbol = infix[i];


        while (F(stack[top]) > G(symbol))
        {
            postfix[j++] = stack[top--];
        }


        if (F(stack[top]) != G(symbol))
        {
            stack[++top] = symbol;
        }
        else
        {

            top--;
        }

        i++;
    }


    while (stack[top] != '#')
    {
        postfix[j++] = stack[top--];
    }


    postfix[j] = '\0';
}

int main()
{
    char infix[30];
    char postfix[30];

    printf("Enter a valid infix expression: ");
    scanf("%s", infix);

    infix_to_postfix(infix, postfix);

    printf("The postfix expression is: %s\n", postfix);

    return 0;
}
