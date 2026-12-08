#include<stdio.h>
#define MAX 100
int queue[MAX];
int front=-1;
int rear=-1;


void enqueue(int x){
    if(rear==MAX-1){
        printf("Queue Overflow\n");
    }
    else if(front==-1 && rear==-1){
        front=0;
        queue[++rear]=x;
    }
    else{
        queue[++rear]=x;
    }
}

void dequeue(){
    if(front==-1 && rear==-1){
        printf("Queue Underflow\n");
    }
    else if(front==rear){
        printf("deleted element=%d",queue[front]);
        front=-1;
        rear=-1;
    }
    else{
        printf("deleted element=%d",queue[front]);
        front++;
    }
}

void display(){
    if(front==-1 && rear==-1){
        printf("Queue is empty\n");
    }
    else{
         printf("Queue: ");
        for(int i=front;i<=rear;i++){
             printf("%d ", queue[i]);
        }
         printf("\n");
    }
}


int main(){
    int ch,x;

    while(1){

        printf("\n1.enqueue\n2.dequeue\n3.display");
        
    printf("\nenter the choice:");
    scanf("%d",&ch);

        switch(ch){
            case 1:printf("enter the value:");
                scanf("%d",&x);
                enqueue(x);
                break;
            case 2 :dequeue();
                    break;
            case 3: display();
                    break;
            default:printf("Invalid choice\n");
        }
        
        }



    
    return 0;
}
