// You are using GCC

#include<stdio.h>

void selectionSort(int * arr, int s){
    
    int swap;
    for(int j=0;j<s;j++){// 9 8 4 6 3
        int minIndex=0;
        for(int i=j;i<s;i++){
            if(arr[minIndex]>arr[i]){
                minIndex=i;
            }
        }
        swap=arr[j];
        arr[j]=arr[minIndex];
        arr[minIndex]=swap;
    }
    for(int k=0;k<s;k++){
        printf("%d ",arr[k]);
    }
}
int main(){
    int s;
    scanf("%d",&s);
    int arr[s];
    for(int i=0;i<s;i++){
        scanf("%d",&arr[i]);
    }
    
    selectionSort(arr,s);
}