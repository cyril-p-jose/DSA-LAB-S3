#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left,*right;
};


//to count leaf nodes
int leafcount(struct node*root){
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL && root->right==NULL){
        return 1;
    }
    return leafcount(root->left) + leafcount(root->right);
}



//To count Internal nodes
int internalcount(struct node *root){
    if(root==NULL){
        return 0;
    }
    if(root->left==NULL && root->right==NULL){
        return 0;
    }

    return 1 + internalcount(root->left) + internalcount(root->right);
}



//to insert the values of node
struct node *insert(struct node *root,int value){
    if(root==NULL){
        struct node *newnode=(struct node*)malloc(sizeof(struct node));

        newnode->data=value;
        newnode->left=NULL;
        newnode->right=NULL;

        return newnode;
    }

    else if(value<root->data){
        root->left=insert(root->left,value);
    }
    else{
        root->right=insert(root->right,value);
    }

    return root;
}




int main(){
    struct node *root=NULL;
    int n,value,i;

    printf("enter no.of nodes:");
    scanf("%d",&n);

    printf("enter the values:");
    for(i=0;i<n;i++){
        scanf("%d",&value);
        root=insert(root,value);
    }

    printf("\nNumber of leaf nodes:%d",leafcount(root));
    printf("\nNumber of internal nodes: %d",internalcount(root));

    return 0;
}
