#include<stdio.h>
#include<string.h>
#define MAX 100

char stack[MAX];
int top = -1;

void insert()
{
    char ch;

    printf("Enter character: ");
    scanf(" %c", &ch);

    if(top == MAX - 1)
        printf("Stack is full!\n");
    else
        stack[++top] = ch;
}


void delete()
{
    if(top == -1)
        printf("Text is empty!\n");
    else
        top--;
}


void display()
{
    printf("Text: ");

    for(int i = 0; i <= top; i++){
        printf("%c", stack[i]);
    }
    printf("\n");
}


int main()
{
    int choice;

    while(1)
    {
        printf("\n1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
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
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
