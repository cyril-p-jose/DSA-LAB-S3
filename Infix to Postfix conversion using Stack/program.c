#include <stdio.h>
#include <ctype.h>

char stack[100];
int top = -1;

// Function to return operator precedence
int precedence(char op)
{
    if(op == '^')
        return 3;
    else if(op == '*' || op == '/' || op == '%')
        return 2;
    else if(op == '+' || op == '-')
        return 1;
    else
        return 0;
}

int main()
{
    char infix[100], postfix[100];
    int i, j = 0;
    char ch;

    printf("Enter infix expression: ");
    scanf("%s", infix);

    for(i = 0; infix[i] != '\0'; i++)
    {
        ch = infix[i];

        // If operand, add to postfix
        if(isalnum(ch))
        {
            postfix[j++] = ch;
        }

        // If opening bracket, push into stack
        else if(ch == '(')
        {
            stack[++top] = ch;
        }

        // If closing bracket
        else if(ch == ')')
        {
            while(top != -1 && stack[top] != '(')
            {
                postfix[j++] = stack[top--];
            }

            top--;
        }

        // If operator
        else
        {
            while(top != -1 && stack[top] != '(' &&
                  precedence(stack[top]) >= precedence(ch))
            {
                postfix[j++] = stack[top--];
            }

            stack[++top] = ch;
        }
    }

    // Pop remaining operators
    while(top != -1)
    {
        postfix[j++] = stack[top--];
    }

    postfix[j] = '\0';

    printf("Postfix expression: %s", postfix);

    return 0;
}
