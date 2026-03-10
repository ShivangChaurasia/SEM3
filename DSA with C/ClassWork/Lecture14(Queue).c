// You are using GCC
// You are using GCC
#include<stdio.h>
#include<stdlib.h>
#define max 100

struct Queue{
    int arr[max];
    int head;
    int tail;
    
};


void initialiseQueue(struct Queue* arrQueue){
    arrQueue->head=-1;
    arrQueue->tail=-1;
}

int isEmpty(struct Queue* arrQueue){
    if(arrQueue->head>arrQueue->tail && arrQueue->head==-1){
        printf("Queue is Empty\n");
        return 1;
    }
    return 0;
}

int isFull(struct Queue* arrQueue){
    if(arrQueue->tail==max-1){
        printf("Queue is Full\n");
        return 1;
    }
    return 0;
}

void Enqueue(struct Queue* arrQueue, int data){
    if(isFull(arrQueue)){
        return;
    }
    
    if(arrQueue->head==-1){
        arrQueue->head=0;
    }
    
    arrQueue->tail++;
    printf("Value inserted: %d\n",data);
    arrQueue->arr[arrQueue->tail]=data;
}

void Dequeue(struct Queue* arrQueue){
    if(isEmpty(arrQueue)){
        printf("It's a case of Underflow");
        return;
    }
    if(arrQueue->head==arrQueue->tail){
        arrQueue->head=arrQueue->tail=-1;
    }
    
    printf("Deleted Value: %d\n",arrQueue->arr[arrQueue->head]);
    arrQueue->arr[arrQueue->head++];
}

void peekQueue(struct Queue* arrQueue){
    if(isEmpty(arrQueue)){
        return;
    }
    printf("Element at Front: %d",arrQueue->arr[arrQueue->head]);
}


void printQueue(struct Queue* arrQueue){
    if(isEmpty(arrQueue)){
        return;
    }
    
    for(int i=arrQueue->head;i<=arrQueue->tail;i++){
        printf("The Value at %d is: %d\n",i,arrQueue->arr[i]);
    }
}



int main(){
    struct Queue* arrQueue=(struct Queue*)malloc(sizeof(struct Queue));
    initialiseQueue(arrQueue);
    
    
    printf("Welcome to the Enqueue Function\n");
    Enqueue(arrQueue,10);
    Enqueue(arrQueue,15);
    Enqueue(arrQueue,20);
    Enqueue(arrQueue,25);
    Enqueue(arrQueue,30);
    Enqueue(arrQueue,35);
    Enqueue(arrQueue,40);
    Enqueue(arrQueue,45);
    printf("=========================================================\n");
    
    printf("This is peekQueue Func: \n");
    peekQueue(arrQueue);
    printf("\n");
    
    printf("=========================================================\n");
    printf("\n");
    printf("Welcome to the Enqueue Function\n");
    Dequeue(arrQueue);
    Dequeue(arrQueue);
    Dequeue(arrQueue);
    Dequeue(arrQueue);
    printf("\n");
    printf("=========================================================\n");
    printf("This is peekQueue Func: \n");
    peekQueue(arrQueue);
    printf("\n");
    printf("=========================================================\n");
    printf("Welcome to the printQueue Function\n");
    printQueue(arrQueue);
    
    return 0;
}
