#include<stdio.h>
#include<stdlib.h>

struct node {
    int coeff,exp;
    struct node *next;
};


//create function
struct node *create(){
    struct node*head=NULL,*newnode,*temp;
    int i,n;

    printf("Enter number of terms: ");
    scanf("%d",&n);

    for (i=0;i<n;i++){
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter the coeff and exp :");
        scanf("%d%d",&newnode->coeff,&newnode->exp);

        newnode->next=NULL;

        if(head==NULL){
            head=temp=newnode;
        }
        else{
            temp->next=newnode;
            temp=newnode;
        }
    }
    return head;
}

//display function
void display(struct node *head){
    while(head!=NULL){
        printf("%dx^%d",head->coeff,head->exp);
        
        head=head->next;

        if(head!=NULL){
            printf("+");
        }
    }
    printf("\n");
}

//add function
struct node *add(struct node *p1,struct node *p2){
    struct node *result=NULL,*temp,*newnode;

    while (p1!=NULL && p2!=NULL){
        newnode=(struct node *)malloc(sizeof(struct node));
        newnode->next=NULL;

        if(p1->exp==p2->exp){
            newnode->coeff=p1->coeff+p2->coeff;
            newnode->exp=p1->exp;

            p1=p1->next;
            p2=p2->next;
        }
        else if(p1->exp>p2->exp){
            newnode->coeff=p1->coeff;
            newnode->exp=p1->exp;
            p1=p1->next;
        }
        else{
            newnode->coeff=p2->coeff;
            newnode->exp=p2->exp;
            p2=p2->next;
        }


        if(result==NULL){
            result=temp=newnode;
        }
        else{
            temp->next=newnode;
            temp=newnode;
        }
        
    }

    while(p1!=NULL){
        newnode=(struct node *)malloc(sizeof(struct node));
        newnode->coeff=p1->coeff;
        newnode->exp=p1->exp;
        newnode->next=NULL;

        if(result==NULL){
            result=temp=newnode;
        }
        else{
            temp->next=newnode;
            temp=newnode;
        }

        p1=p1->next;
    }

    while(p2!=NULL){
        newnode=(struct node *)malloc(sizeof(struct node));
        newnode->coeff=p2->coeff;
        newnode->exp=p2->exp;
        newnode->next=NULL;

        if(result==NULL){
            result=temp=newnode;
        }
        else{
            temp->next=newnode;
            temp=newnode;
        }

        p2=p2->next;
    }


    return result;
}



//main
int main(){
    struct node *p1,*p2,*sum;

    printf("enter polynomial 1:\n");
    p1=create();

    printf("enter polynomial 2:\n");
    p2=create();
        
    printf("\nFirst polynomial: ");
    display(p1);

    printf("Second polynomial: ");
    display(p2);

    sum=add(p1,p2);

    printf("Sum of polynomials: ");
    display(sum);

    
    return 0;
}
