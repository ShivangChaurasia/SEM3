// You are using GCC
// You are using GCC
#include<stdio.h>
#include<stdlib.h>


struct Node{
    int data;
    struct Node* next;
};

struct Deque{   
    struct Node* front;
    struct Node* rear;
};


struct Node* CreateNode(int value){
    struct Node* newQueue=(struct Node*)malloc(sizeof(struct Node));
    newQueue->data=value;
    newQueue->next=NULL;
    return newQueue;
}

struct Deque* InitialiseQ(){
    struct Deque* q=(struct Deque*)malloc(sizeof(struct Deque));
    q->front=q->rear=NULL;
    return q;
}

int isEmpty(struct Deque* q){
    return q->front==NULL;
}

void InsQatBeg(struct Deque* q, int val){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    if(isEmpty(q)){
        q->front=q->rear=newNode;
        newNode->next=NULL;
        return q->front;
    }
    newNode->next=q->front;
    q->front=newNode;
    return q->front;
    
}


void InsQatEnd(struct Deque* q,int val){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    if(isEmpty(q)){
        return InsQatBeg(q,val);
    }
    
    q->rear->next=newNode;
    q->rear=newNode;
    return q->front;
}


void printQ(struct Deque* q){
    if(isEmpty(q)){
        printf("Queue is Empty");
        return;
    }
    
    struct Node* temp=q->front;
    while(q->front!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}


int main(){
    
    struct Deque* head=InitialiseQ();
    
    InsQatBeg(head,20);
    InsQatBeg(head,30);
    InsQatBeg(head,40);
    InsQatEnd(head,50);
    InsQatEnd(head,60);
    InsQatEnd(head,70);
    
    printQ(head);
    printf("\n--------------------------------------------------------------------------------\n");

    
}


