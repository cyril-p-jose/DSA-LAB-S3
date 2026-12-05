
#include<stdio.h>
#define MAX 5

int deque[MAX];
int front=-1,rear=-1;

void insertfront(){
    int item;
    printf("enter item to insert");
    scanf("%d",&item);

    
    if(front==0){
        printf("overflow");
    }
     else if(front==-1)
{
    front=rear=0;
    deque[front]=item;
}   
    else {
        front--;
        deque[front]=item;
    }
}


void insertrear(){
    int item;
    printf("enter item to insert");
    scanf("%d",&item);
if(rear==MAX-1){
    printf("overflow");
}
    else if(front==-1  && rear==-1 ){
        front=rear=0;
        deque[rear]=item;
    }
        else{
            rear++;
            deque[rear]=item;
        }
}


void deletefront(){
    if(front==-1){
        printf("underflow");
    }
    else if(front==rear){
        printf("deleted element is %d",deque[front]);
        front=rear=-1;
    }
    else{
        printf("deleted element is %d",deque[front]);
        front++;
    }
}

void deleterear(){
    if(rear==-1){
        printf("underflow");
    }
    else if(front==rear){
        printf("deleted element is %d",deque[rear]);
        front=rear=-1;
    }
    else{
        printf("deleted element is %d",deque[rear]);
        rear--;
    }
    
}
void display(){
    if(front==-1){
        printf("empty");
    }
    else{
    printf("DEQUE:");
    for(int i=front;i<=rear;i++){
        printf("%d",deque[i]);
    }
    }
}


int main(){
    int ch;
while(1){
    printf("MENU:\n1.insert front\n2.insert rear\n3.delete front\n4.delete rear\n5.display\n");

printf("enter the choice:");
scanf("%d",&ch);

    switch(ch){
        case 1 :insertfront();
                break;
        case 2:insertrear();
                break;
        case 3:deletefront();
                break;
        case 4:deleterear();
                break;
        case 5: display();
                break;
        default : printf("invalid choice");
    }

}
    
    return 0;
}



