#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node{
    char data[50];
    struct node *prev,*next;
};
struct node *head=NULL,*current=NULL;

void visit(){
    struct node *newnode;
    char page[50];
    newnode=(struct node*)malloc(sizeof(struct node));

    printf("enter the webpage:");
    scanf("%s",page);

    strcpy(newnode->data,page);
    newnode->prev=NULL;
    newnode->next=NULL;

    if(head==NULL){
        head=current=newnode;
        }
    else{
        struct node *temp=current->next;
        while(temp!=NULL){
            struct node *del=temp;
            temp=temp->next;
            free(del);
        }
        current->next=newnode;
        newnode->prev=current;
        current=newnode;
    }

    printf("visited:%s\n",current->data);
}



void backward(){
    if(current==NULL || current->prev==NULL){
        printf("no previous wepage");
    }
    else{
        current=current->prev;
        printf("current page is %s\n",current->data);
    }
}


void forward(){
    if(current==NULL || current->next==NULL){
        printf("no previous wepage");
    }
    else{
        current=current->next;
        printf("current page is %s\n",current->data);
    }
}

void display(){
    if(current==NULL){
        printf("No webpage visited\n");
    }
    else{
        printf("Current webpage: %s\n",current->data);
    }
}


int main(){
    int ch;

    while(1){
        printf("\nMENU\n");
        printf("1.Visit webpage\n");
        printf("2.Backward\n");
        printf("3.Forward\n");
        printf("4.Display current webpage\n");
        printf("5.Exit\n");

        printf("Enter choice: ");
        scanf("%d",&ch);

        switch(ch){
            case 1: visit();
                    break;

            case 2: backward();
                    break;

            case 3: forward();
                    break;

            case 4: display();
                    break;

            case 5: return 0;

            default: printf("Invalid choice\n");
        }
    }

    return 0;
}
