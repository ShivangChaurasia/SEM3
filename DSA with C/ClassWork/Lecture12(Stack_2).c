// You are using GCC
#include<stdio.h>
#include<stdlib.h>
#define s 100

struct Stack{
    int top;
    int arr[s];
};


void initialisestack(struct Stack* storage){
    storage->top=-1;
}

    
int isEmpty(struct Stack* storage){
    if(storage->top==-1){
        printf("Stack is Empty\n");
        return 1;
    }
    
    printf("Stack is not Empty.\n");
    return 0;
}

int isFull(struct Stack* storage){
    if(storage->top==s-1){
        // printf("Stack is Full");
        return 1;
    }
    return 0;
}



int push(struct Stack* storage, int value){
    if(isFull(storage)){
        printf("Stack is Full, Failed to insert.");
        // return 0;
    }
    else{
        printf("Inserted value is: %d",value);
        storage->arr[++storage->top]=value;
        printf("\n");
    }
    
}

void printStack(struct Stack* storage){
    // if(isEmpty(storage)){
    //     printf("Stack is Empty.\n");
    // }
    // else{
    printf("Stack is: ");
        for(int i=0;i<=storage->top;i++){
            printf("%d ",storage->arr[i]);
        }
        printf("\n");
    // }
    
}



int main(){
    
    struct Stack* storage;
    storage=(struct Stack*)malloc(sizeof(struct Stack));
    initialisestack(storage);
    // isEmpty(storage);
    push(storage,10);
    push(storage,20);
    push(storage,30);
    push(storage,40);
    // isEmpty(storage);
    printStack(storage);
    
}







