#include<stdio.h>

void printarray(int* arr, int s){
    int i=0;
    for(i=0;i<s;i++){
        printf("Element index %d: %d \n",i,arr[i]);
    }
}

// BINARY SEARCH-------------

int binarysearch(int* arr, int s, int key){
    int start=0,end=s-1;
    while(start<=end){
        int mid=start + (end - start) / 2;
        if(arr[mid]<key){
            start=mid+1;
        }
        else if(arr[mid]==key){
            return 1;
            break;
        }
        else{
            end=mid-1; 
        }
    }
    return 0;
}


// int main(){
//     int arr[15]={1,2,3,4,5,6,7,8,9,10,11,112,160,161};
//     int key;
//     printf("Enter key Element: ");
//     scanf("%d",&key);
//     if(binarysearch(arr,15,key)){
//         printf("Match Found");
//     }
//     else{
//         printf("No Match Found");
//     }
// }



// DELETION IN SORTED ARRAY--------------------

int binaryPosFinder(int* arr, int s, int key){
    int start=0,end=s-1;
    while(start<=end){
        int mid=start + (end - start) / 2;
        if(arr[mid]<key){
            start=mid+1;
        }
        else if(arr[mid]==key){
            return mid;
            break;
        }
        else{
            end=mid-1; 
        }
    }
    return 0;
}

void sortedDelete(int* arr, int s, int key){
    int i;
    int pos=binaryPosFinder(arr,s,key);
    for(i=pos+1;i<s;i++){
        arr[i-1]=arr[i];
    }
    printarray(arr,s);
}

// int main(){

//     int arr[10]={1,2,3,4,5,6,7,8,9};
//     int key=4;
//     sortedDelete(arr,10,key);
// }


// DELETION IN UNSORTED ARRAY------------------------


int LinearposFinder(int* arr, int s, int key){
    int i;
    for(i=0;i<s;i++){
        if(arr[i]>=key){
            return i;
            break;
        }
    }
}

void unsortedDelete(int* arr, int s,int key){
    int i;
    int pos=LinearposFinder(arr,s,key);
    for(i=pos+1;i<s;i++){
        arr[i-1]=arr[i];
    }
    printarray(arr,s);
}

// int main(){
//     int arr[10]={1,4,3,6,7,2,9,8,5};
//     int key=6;
//     unsortedDelete(arr,10,key);
// }
