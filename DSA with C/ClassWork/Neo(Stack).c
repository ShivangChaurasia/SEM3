// // You are using GCC
// // You are using GCC
// #include<stdio.h>
// #include<stdlib.h>
// // using namespace std;
// #define max 10

// struct Stack{
//     int top;
//     int arr[max];
// };

// void initialiseStack(struct Stack* arrStack){
//     arrStack->top=-1;
// }

// int isEmpty(struct Stack* arrStack){
//     if(arrStack->top==-1){
//         printf("Stack is Empty\n");
//         return 1;
//     }
//     return 0;
// }

// int push(struct Stack* arrStack,int data){
//     arrStack->arr[++arrStack->top]=data;
//     return 1;
// }
// int pop(struct Stack* arrStack){
//     int popped=arrStack->arr[arrStack->top--];
//     printf("Popped Value: %d\n",popped);
//     // int popped=arrStack->arr[arrStack->top--];
//     return 0;
// }

// int average(struct Stack* arrStack){
//     float sum=0,count=0;
//     for(int i=0;i<=arrStack->top;i++){
//         sum=sum+arrStack->arr[i];
//         count++;
//     }
//     float av=sum/count;
//     printf("%.2f",av);
//     printf("\n");
//     return 0;
// }

// void printlst(struct Stack* arrStack){
//     if(isEmpty(arrStack)){
//         return;
//     }
    
//     for(int i=arrStack->top;i>=0;i--){
//         printf("%d ",arrStack->arr[i]);
//     }
//     printf("\n");
// }


// int main(){
//     int s;
//     scanf("%d",&s);
//     struct Stack* arrStack=(struct Stack*)malloc(sizeof(struct Stack));
//     initialiseStack(arrStack);
//     for(int i=0;i<s;i++){
//         int temp;
//         scanf("%d",&temp);
//         push(arrStack,temp);
//     }
    
//     printf("Initial Stack: ");
//     printlst(arrStack);
//     printf("Average: ");
//     average(arrStack);
//     pop(arrStack);
//     printf("Updated Average: ");
//     average(arrStack);
// }

// ====================================================================

// =================CODE++WITH++SOME++TESTCASE++ERROR++BELOW==========================================


// You are using GCC
#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#define max 10
struct Stack{
    int top;
    int arr[max];
};
void initialiseStack(struct Stack* arrStack){
    arrStack->top=-1;
}
int isEmpty(struct Stack* arrStack){
    if(arrStack->top==-1){
        printf("Stack is empty");
        printf("\n");
        return 1;
    }
    return 0;
}
int isFull(struct Stack* arrStack){
    if(arrStack->top==max-1){
        return 1;
    }
    return 0;
}
int push(struct Stack* arrStack, int data){
    if(isFull(arrStack)){
        printf("Stack is Full");
        return 0;
    }
    else{
        arrStack->arr[++arrStack->top]=data;
        return 1;
    }
}
int pop(struct Stack* arrStack){
    if(isEmpty(arrStack)){
        return -1;
    }
    else{
        return arrStack->arr[arrStack->top--];
    }
}
int maximum(struct Stack* arrStack){
    // if(isEmpty(arrStack)){
    //     printf("Stack is empty\n");
    //     return -1;
    // }
    // int great=INT_MIN;
    int great=-1;
    for(int i=0;i<=arrStack->top;i++){
        if(arrStack->arr[i]>great){
            great=arrStack->arr[i];
        }
    }
    printf("%d",great);
    // return great;
}
void printStack(struct Stack* arrStack){
    if(isEmpty(arrStack)){
        return;
    }
    else{
        for(int i=arrStack->top;i>=0;i--){
            printf("%d ",arrStack->arr[i]);
        }
    }
}
int main(){
    int n=1;
    struct Stack* arrStack=(struct Stack*)malloc(sizeof(struct Stack));
    initialiseStack(arrStack);
    while(n!=0){
        int choice;
        scanf("%d",&choice);
        switch(choice){
            case 1:
                int insert;
                scanf("%d",&insert);
                push(arrStack,insert);
                break;
            case 2:
                pop(arrStack);
                break;
            case 3:
                printf("Maximum element: ");
                maximum(arrStack);
                printf("\n");
                break;
            case 4:
                printStack(arrStack);
                printf("\n");
                break;
            case 5:
                n=0;
                break;
            default:
                printf("Invalid choice");
                printf("\n");
        }
    }
    free(arrStack);
}