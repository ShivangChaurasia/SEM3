#include<stdio.h>
#include<stdlib.h>
#include<math.h>

//Factorial by Recursion
long long int factorial(long long int num){
    if(num==0){
        return 1;
    }else{
        num=num*factorial(num-1);
    }
}

// Power of two by Recurrsion
long long int Power(long long int num){
    if(num==0){
        return 1;
    }else{
        return 2*Power(num-1);
    }
}


// Printing Natural no.

void tailprinting(int num){
    if(num==0){
        return;
    }
    else{
        printf("%d ",num);
        tailprinting(num-1);
        // printf("%d ",num);
    }
}
void headprinting(int num){
    if(num==0){
        return;
    }
    else{
        // printf("%d ",num);
        headprinting(num-1);
        printf("%d ",num);
    }
}


// You are using GCC
#include<stdio.h>

int fibonacci(int n){
    
    if(n==0){
        return 0;
    }else if(n==1){
        return 1;
    }else{
        return fibonacci(n-1)+fibonacci(n-2);
    }
    
}


int main(){
    
    // long long int num;
    // scanf("%lld",&num);
    
    // long long int result=factorial(num);
    // long long int result=Power(num);
    // printf("%lld \n",result);
    // headprinting(num);
    // printf("\nReversed: ");
    // tailprinting(num);
    int num2;
    scanf("%d",&num2);
    
    int result=fibonacci(num2);
    printf("%d ",result);
    return 0;
}
