#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left,*right;
};





// Function to create and insert a node
struct node *insert(struct node *root, int value){
    if(root==NULL){
        struct node *newnode=(struct node *)malloc(sizeof(struct node));

        newnode->data=value;
        newnode->left=NULL;
        newnode->right=NULL;

        return newnode;
    }

    if(value<root->data){
        root->left=insert(root->left,value);
    }
    else if(value>root->data){
        root->right=insert(root->right,value);
    }
    else
    {
        printf("Duplicate value not allowed\n");
    }

    return root;
    
}


// Function to search an element
void search(struct node *root,int value){
    if(root==NULL){
        printf("Element not found\n");
    }
    else if(root->data==value){
        printf("Element found\n");
    }
    else if(value<root->data){
        search(root->left,value);
    }
    else {
        search(root->right,value);
    }
}


// Function to find the minimum value node
struct node *findmin(struct node *root){
    while(root->left!=NULL){
        root=root->left;
    }
    return root;
}




// Function to delete a node
struct node *delete(struct node *root,int value){
    if(root==NULL){
        printf("Element not found\n");
        return root;
    }
    else if(value<root->data){
        root->left=delete(root->left,value);
    }
    else if(value>root->data){
        root->right=delete(root->right,value);
    }

    else{
        //Case 1: Node has no child
        if(root->left==NULL && root->right==NULL){
            free(root);
            return NULL;
        }
            // Case 2: Node has only right child
        else if(root->left==NULL){
            struct node *temp=root->right;
            free(root);
            return temp;
        }
        // Case 3: Node has only left child
        else if(root->right==NULL){
            struct node *temp=root->left;
            free(root);
            return temp;
        }
        // Case 4: Node has two children
        else{
            struct node *temp=findmin(root->right);
            root->data=temp->data;
            root->right=delete(root->right,temp->data);
        }
    }
    return root;
}




// Function for inorder traversal
void inorder(struct node *root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d",root->data);
        inorder(root->right);
    }
}

// Function for preorder traversal
void preorder(struct node *root){
    if(root!=NULL){
        printf("%d",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Function for postorder traversal
void postorder(struct node *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d",root->data);
    }
}



int main(){
    struct node *root=NULL;
    int ch,value;

    while(1){
         printf("\n\nMENU");
        printf("\n1. Insertion");
        printf("\n2. Deletion");
        printf("\n3. Searching");
        printf("\n4. Inorder Traversal");
        printf("\n5. Preorder Traversal");
        printf("\n6. Postorder Traversal");
        printf("\n7. Exit");  

         printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch){
            case 1: printf("enter value :");
            scanf("%d",&value);
            root=insert(root,value);
            break;

            case 2: printf("enter the value to delete:");
            scanf("%d",&value);
            root=delete(root,value);
            break;

            case 3:  printf("Enter value to search: ");
                scanf("%d", &value);
                search(root, value);
                break;

            case 4: printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;

              case 5:
                printf("Preorder Traversal: ");
                preorder(root);
                printf("\n");
                break;

            case 6:
                printf("Postorder Traversal: ");
                postorder(root);
                printf("\n");
                break;

            case 7:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}




















