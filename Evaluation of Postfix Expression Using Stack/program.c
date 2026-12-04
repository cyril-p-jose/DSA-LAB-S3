#include <stdio.h>
#include <ctype.h>

int stack[100];
int top = -1;

int main()
{
    char postfix[100];
    int i, a, b, result;

    printf("Enter postfix expression: ");
    scanf("%s", postfix);

    for(i = 0; postfix[i] != '\0'; i++)
    {
        // If operand, push into stack
        if(isdigit(postfix[i]))
        {
            stack[++top] = postfix[i] - '0';
        }

        // If operator, perform operation
        else
        {
            b = stack[top--];
            a = stack[top--];

            switch(postfix[i])
            {
                case '+':
                    result = a + b;
                    break;

                case '-':
                    result = a - b;
                    break;

                case '*':
                    result = a * b;
                    break;

                case '/':
                    result = a / b;
                    break;

                case '%':
                    result = a % b;
                    break;
            }

            // Push result back into stack
            stack[++top] = result;
        }
    }

    printf("Result = %d", stack[top]);

    return 0;
}
