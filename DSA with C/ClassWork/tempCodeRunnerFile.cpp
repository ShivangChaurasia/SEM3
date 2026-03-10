// // You are using GCC
#include<iostream>
using namespace std;


int main(){
    int n;
    cin>>n;
    int sum=0;
    int base=1;
    for(int i=n;n>0;n=n/10){
        int n1;
        n1=n%10;
        
        if(n1==1){
            sum=sum+base;
        }
        base=base*2;
    }
    cout<<"Decimal: "<<sum;
}

