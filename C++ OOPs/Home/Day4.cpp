#include<iostream>

using namespace std;

// PATTERN------------------>>>>>>>>>>>.
//Rectangle---------------->
// int main(){
// int num,i=0;
// cout<<"Enter a number: ";
// cin>>num;

// while(i<num){
//     int j=0;
//     for(j;j<num;j++){
//         cout<<'*';
//     }
//     cout<<endl;
//     i++;
// }
// }


// HOLLOW RECTANGLE---------------------------------------->>>>>>>>>>>>>>>>
// int main(){
//     int l,w,i=1;
//     cout<<"Enter length: ";
//     cin>>l;
//     cout<<"Enter width: ";
//     cin>>w;
//     for(i;i<=l;i++){
//         int j=1;
//         for(j;j<=w;j++){
//             if(i==1 || i==l || j==1 || j==w){
//                 cout<<"*";
//             }
//             else{
//                 cout<<" ";
//             }
//         }
//         cout<<endl;
//     }
// }

// TRIANGLE-------------------->>>>>>>>>>>>>>>>>>>>>>>>
// CAN SOLVE MORE QUESTION FROM THE PATTERN IMAGES-------------->>>>>>>>>>>>.

// =================================================================================================================================

//COUNTING NO. OF DIGITS IN A GIVEN NUMBER----------------------------------------->>>>>>>>

// int main(){
//     int n,i,count=0;

//     cout<<"Enter: ";
//     cin>>n;

//     while(n>0){
//         n=n/10;
//         count++;
//     }
//     cout<<count;
// } 
//SUM OF DIGITS---------------->
//REVERSE OF A NUMBER

// int main(){
//     int n,n1,n2=0,sum=0;

//     cout<<"Enter: ";
//     cin>>n;

//     for(n;n>0;n=n/10){//123
//         n1=n%10;
//         sum=sum*10+n1;
//         n2=n1;
        
//     }
//     cout<<sum;

// }

// FACTORIAL----------------------->>>>>>>>>

// ===========================================================================================================================

//BINARY TO DECIMAL CONVERSION---------------------------->>>>>>>>>>>>>>>>>>>>

// int main(){
//     int bin,l,sum=0;
//     cout<<"Enter as Binary Input: ";
//     cin>>bin;
//     int i=1;  //LOGIC---------
//     for(bin;bin>0;bin=bin/10){
//         l=bin%10;
//         sum=sum + l*i;  //LOGIC-----------
//         i=i*2;          //LOGIC-----------
//     }
//     cout<<sum;
// }

//DECIMAL TO BINARY---------->>>>>>>>

// int main(){
//     int n,d,sum=0;
//     cout<<"Enter: ";
//     cin>>n;

//     int i=1;

//     for(n;n>0;n=n/2){
//         d=n%2;
//         sum = sum + d*i;
//         i=i*10;
//     }
//     cout<<sum; 
// }