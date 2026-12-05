
#include<stdio.h>
#define MAX 5

int q[MAX];
int front=-1,rear=-1;

void enqueue(){
    int item;
    printf("enter item to insert");
    scanf("%d",&item);
if((rear+1)%MAX == front){
    printf("overflow");
}
    else if(front==-1  && rear==-1 ){
        front=rear=0;
        q[rear]=item;
    }
        else{
            rear=(rear+1)%MAX;
            q[rear]=item;
        }
}


void dequeue(){
    if(front==-1){
        printf("underflow");
    }
    else if(front==rear){
        printf("deleted element is %d",q[front]);
        front=rear=-1;
    }
    else{
        printf("deleted element is %d",q[front]);
        front=(front+1)%MAX;
    }
}


void display(){
    if(front==-1){
        printf("empty");
    }
    else{
    printf("Circular queue:");
        int i=front;
        while(1){
            printf("%d",q[i]);
            if(i==rear){
                break;
            }
            i=(i+1)%MAX;
        }
    
    }
}


int main(){
    int ch;
while(1){
    printf("MENU:\n1.Enqueue\n2.Dequeue\n3.display\n");

printf("enter the choice:");
scanf("%d",&ch);

    switch(ch){
        case 1 :enqueue();
                break;
        case 2:dequeue();
                break;
        case 3: display();
                break;
        default : printf("invalid choice");
    }

}
    
    return 0;
}



