
#include <stdio.h>
#include <stdlib.h>

// Structure for creating a tree node
struct Node
{
    char data;
    struct Node *left, *right;
};

// Stack to store tree nodes
struct Node *stack[100];
int top = -1;

// Function to create a new node
struct Node *newNode(char ch)
{
    struct Node *new;
    new = malloc(sizeof(struct Node));

    new->data = ch;
    new->left = NULL;
    new->right = NULL;

    return new;
}

// Function to check whether the character is an operator
int operator(char ch)
{
    return ch == '+' || ch == '-' || ch == '*' ||
           ch == '/' || ch == '^';
}

// Function to insert a node into the stack
void push(struct Node *item)
{
    stack[++top] = item;
}

// Function to remove a node from the stack
struct Node *pop()
{
    return stack[top--];
}

// Function to construct expression tree from postfix expression
struct Node *buildtree(char postfix[])
{
    struct Node *new, *left, *right;
    int i;

    for(i = 0; postfix[i] != '\0'; i++)
    {
        // If the character is an operator
        if(operator(postfix[i]))
        {
            // Pop right and left operands
            right = pop();
            left = pop();

            // Create operator node
            new = newNode(postfix[i]);

            // Attach left and right children
            new->left = left;
            new->right = right;
        }
        else
        {
            // If operand, create a new node
            new = newNode(postfix[i]);
        }

        // Push the created node into stack
        push(new);
    }

    // Return the root node
    return pop();
}

// Inorder traversal (Left, Root, Right)
void inorder(struct Node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%c ", root->data);
        inorder(root->right);
    }
}

// Preorder traversal (Root, Left, Right)
void preorder(struct Node *root)
{
    if(root != NULL)
    {
        printf("%c ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder traversal (Left, Right, Root)
void postorder(struct Node *root)
{
    if(root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%c ", root->data);
    }
}

int main()
{
    char postfix[100];
    struct Node *root;

    // Read postfix expression
    printf("Enter postfix expression: ");
    scanf("%99s", postfix);

    // Construct expression tree
    root = buildtree(postfix);

    // Display tree traversals
    printf("\nInorder: ");
    inorder(root);

    printf("\nPreorder: ");
    preorder(root);

    printf("\nPostorder: ");
    postorder(root);

    return 0;
}
