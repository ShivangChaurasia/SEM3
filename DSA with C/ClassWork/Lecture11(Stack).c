// #include<iostream>


// using namespace std;
// #define MAX 100


// struct Stack
// {
//     int top;
//     int arr[MAX];
// };

// void intiStack(struct Stack* stack)
// {
//  stack->top=-1;
// }

// int isEmpty(struct Stack* stack)
// {
//     return stack->top==-1;
// }

// int isFull(struct Stack *stack)
// {
//     return stack->top==MAX-1;
// }

// void push(struct Stack *stack,int value)
// {
//     if(isFull(stack))
//         return ;
//     else{
//         stack->arr[++stack->top]=value;
//         cout<<"Element inserted"<<stack->arr[stack->top]<<endl;
// }}

// int pop(struct Stack *stack)
// {
//     if(isEmpty(stack))
//         return ;
//     return stack->arr[stack->top--];
    
// }



// main ()
// {

//     struct Stack stack;
//     intiStack(&stack);

//     push(&stack,10);
//     push(&stack,20);
//     push(&stack,30);
//     push(&stack,40);
    

// }

// #include<iostream>


// using namespace std;
// #define MAX 100


// struct Stack
// {
//     int top;
//     int arr[MAX];
// };

// void intiStack(struct Stack* stack)
// {
//  stack->top=-1;
// }

// int isEmpty(struct Stack* stack)
// {
//     return stack->top==-1;
// }

// int isFull(struct Stack *stack)
// {
//     return stack->top==MAX-1;
// }

// void push(struct Stack *stack,int value)
// {
//     if(isFull(stack))
//         return ;
//     else{
//         stack->arr[++stack->top]=value;
//         cout<<"Element inserted"<<stack->arr[stack->top]<<endl;
// }}

// int pop(struct Stack *stack)
// {
//     if(isEmpty(stack))
//         return 0;
//     return stack->arr[stack->top--];

// }



// main ()
// {

//     struct Stack stack;
//     intiStack(&stack);

//     push(&stack,10);
//     push(&stack,20);
//     push(&stack,30);
//     push(&stack,40);
//     cout<<endl;
//     cout<<"Elment deleted is : "<<pop(&stack);


// }

// Write both code in c
// =================================================================================

// My Approach-------------------
// You are using GCC
// #include<stdio.h>
// #include<stdlib.h>

// #define MAX 100
// struct stack{
//   int arr[MAX];
//   int top;
// };

// TO BUILD FUNCTIONS------------------------------
// isEmpty
// isFull
// Push
// Pop
// peek

// void intistack(struct stack* stack){
//     stack->top=-1; //Intialising element at tht top to tackle NULL Stack.
    
// }

// int isEmpty(struct stack* stack){
//     return stack->top==-1;
// }



// // ISfULL---------------------
// int isFull(struct stack* stack){
//     return stack->top == MAX-1;
// }


// // PUSH-----------
// void push(struct stack* stack, int value){
//     if(isFull(stack)){
        
//         printf("Failed to Insert.");
//         return;
        
//     }
//     printf("element insert in the stack: %d", value);
//     stack->arr[++stack->top]=value;
// } 

// int pop(struct stack* fStack){
//     if(isEmpty(stack)){
//         printf("Empty stack, Invalid Operation");
//         return -1;
//     }
//     return stack->arr[stack->top--];
// }

// int peek(struct stack* stack){
//     if(isEmpty(stack)){
//         printf("Stack is Empty.");
//         return -1;
//     }
    
//     return stack->arr[stack->top];
// }


// int main(){
    
//     struct stack fStack;
//     intistack(fStack);
//     scanf("%d",&scanf);
    
    
    
    
// }
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    