// You are using GCC
#include <stdio.h>


// PRINTING ELEMENTS OF ARRAY
void printarray(int* arr, int s){
    int i=0;
    for(i=0;i<s;i++){
        printf("Element index %d: %d \n",i,arr[i]);
    }
}

// REVERSAL OF AN ARRAY
void reversearray(int* arr, int s){
    int swap;
    for(int j=0;j<s/2;j++){
        swap=arr[j];
        arr[j]=arr[5-j-1];
        arr[5-j-1]=swap;
    }
    printarray(arr,10);
}

// SUM OF ELEMENTS OF AN ARRAY
int sumofarray(int* arr, int s){
    int sum=0;
    for(int i=0;i<s;i++){
        sum=sum+arr[i];
    }
    printf("%d",sum);
}


// int main(){
//     // int s;
//     // scanf("%d",&s);
//     int arr[5]={2,4,3,5,1};
//     printarray(arr,5);
//     reversearray(arr,5);
//     sumofarray(arr,5);
// }


// INSERTION AT ANY POSITION

void insertion(int* arr, int s, int pos, int key){
    
    for(int i=s-1;i,i>=pos;i--){
        arr[i+1]=arr[i];
    }
    arr[pos]=key;
}


// int main(){
//     int arr[12]={1,2,3,5,6,7,8};
//     int key,pos;
//     // printf("Enter key Element: ");
//     scanf("%d",&key);2
//     // printf("Enter Position: ");
//     scanf("%d",&pos);
//     insertion(arr,10,pos,key);
//     printarray(arr, 10);
// }





// INSERTION WITH SORTING------------------------------

void sortedinsertion(int* arr, int s, int key){
    int i;
    for(i=0;i<s;i++){
        if(arr[i]>=key){
            break;
        }
    }
    insertion(arr,s,i,key);
    printarray(arr,s);
    
}
int main(){
    
    int arr[10]={0,1,2,3,5,6,7,8};
    int key;
    scanf("%d",&key);
    sortedinsertion(arr,10,key);
    
}

// LINEAR SEARCH----------------------------
// You are using GCC
// #include<stdio.h>

int linearsearch(int* arr, int s, int key){
    for (int i=0;i<s;i++){
        if(arr[i]==key){
            break;
        }
    }
}
// int main(){
//     int arr[12]={1,2,3,5,6,7,8};
//     int key,pos;
//     printf("Enter key Element: ");
//     scanf("%d",&key);
//     if(linearsearch(arr,12,key)==-1){
//         printf("Match Found");
//     }
//     else{
//         printf("No Match Found");
//     }
// }