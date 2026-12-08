#include<stdio.h>
#define SIZE 10

int hash[SIZE];


void insert(){
    int key,index;

    printf("enter the value:");
    scanf("%d",&key);

    index=key%SIZE;

    //linear probing
    while(hash[index]!=-1){
        index=(index+1)%SIZE;
    }

    hash[index]=key;
}


void display(){

    printf("\nHash Table:\n");

    for(int i=0;i<SIZE;i++){
        printf("%d\t%d\n",i,hash[i]);
    }
}



int main(){
    int i,n;
    
    for(i=0;i<SIZE;i++){
        hash[i]=-1;
    }


    printf("enter the no.of elements:");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        insert();
    }

    display();
    
    return 0;
}
