#include<stdio.h>

void Greet(int n){
    if(n==1){
        // printf("Have a Great Day!!\n");
        printf("%d\n",n);
        return;
    }else{
        // printf("Good Morning\n");
        Greet(n-1);
        printf("%d\n",n);
    }
}

int fibonacci(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    return fibonacci(n-1)+fibonacci(n-2);
}

int sumofn(int n){
    if(n==0) return 0;
    return n+sumofn(n-1);
}

int power(int a, int b){
    if(b==0) return 1;
    return a*power(a,b-1);
    
}

int main(){
    int n;
    int result;
    int base, expo;

    scanf("%d",&n);
    // scanf("%d",&base);
    // scanf("%d",&expo);
    // result=power(base,expo);
    // printf("%d to the power %d is %d",base,expo,result);

    // Greet(n);

    result=fibonacci(n);
    // result=sumofn(n);
    printf("%d ",result);
}
// =====================================================================================================================