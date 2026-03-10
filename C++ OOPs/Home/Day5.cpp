#include<iostream>
#include<cmath>
using namespace std;

// FUNCTIONS====================================================================================::::::::::::::::::::::::::::::

// Below are the SLF (Standard Library Functions)
// pow(a,b)
// sqrt(a)

// int add(int, int);
// int add(int a, int b){
//     cout<<a+b;
//     return 0;
// }

// int main(){

//     add(4,5);

// }

// Online C compiler to run C program online
#include<iostream>
using namespace std;

int linear(int* arr1,int s1, int num){
    
    for(int i=0;i<s1;i++){
        if(arr1[i]==num){
            return 1;
        }
    }
    return 0;
}

int atbeg(int* arr1,int size,int num){
    
    for(int i=size-1;i>=0;i--){
        arr1[i+1]=arr1[i];
    }
    arr1[0]=num;
}
int atend(int* arr1,int s, int num){
    arr1[s]=num;
}

int main() {
    int s1;
    cout<<"Enter s1: ";
    cin>>s1;
    int s2;
    cout<<"Enter s2: ";
    cin>>s2;
    
    int arr1[s1];
    int arr2[s2];
    
    
    cout<<"Enter Elements: ";
    for(int i=0;i<s1;i++){
        
        cin>>arr1[i];
    }
    cout<<"Enter Elements: ";
    for(int i=0;i<s2;i++){
        cin>>arr2[i];
        if(linear(arr1,s1,arr2[i])){
            atend(arr1,s1,arr2[i]);
        }
        else{
            s1++;
            cout<<endl<<"S1: "<<s1<<endl;
            atbeg(arr1,s1,arr2[i]);
        }
    }
    
    for(int i=0;i<=s1;i++){
        cout<<"Element no. is "<<i<<": ";
        cout<<arr1[i]<<endl;
    }
    
    
    return 0;
}