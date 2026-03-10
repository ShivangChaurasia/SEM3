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



// int main(){
//     int s;
//     int check=0;
//     cin>>s;
//     int arr[s];
//     for(int i=0;i<s;i++){
//         cin>>arr[i];
//     }
//     int count=1;
//     int candidate=arr[0];
    
//     for(int i=1;i<s;i++){
//         if(candidate==arr[i]){
//             count++;
//         }
//         else{
//             count--;
//         }
//         if (count==0){
//             candidate=arr[i];
//             count=1;
//         }
//     }
    
//     count=0;
//     for(int k=0;k<s;k++){
//         if(arr[k]==candidate){
//             count++;
//         }
//     }
//     if (count>s/2){
//         cout<<"The majority is ID "<<candidate;
//     }
//     else{
//         cout<<"No majority candidate found";
//     }

// }

