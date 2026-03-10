#include<stdio.h>

//Function to swap to elements
void swap(int *a, int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}


//Function to heapify a subtree rooted at index 'i'
void heapify(int arr[], int n, int i){
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;
    
    if(left<n && arr[left]>arr[largest]){
        largest=left;
    }
    
    if(right<n && arr[right]>arr[largest]){
        largest=right;
    }
    
    
    if(largest!=i){
        swap(&arr[i], &arr[largest]);
        
        //arecursively heapify the affected subtree
        heapify(arr,n,largest);
    }
}


// Main function to do heapsort
void heapsort(int arr[],int n){
    // Build a maxheap
    for(int i=n/2-1;i>=0;i--){
        heapify(arr,n,i);
    }
    
    for(int i=n-1;i>=0;i--){
        // Move current root to end
        swap(&arr[0],&arr[i]);
        
        // call max heapify on the reduced head
        heapify(arr,i,0);
    }
}

// Printing the elements of heap
void printarray(){
    
}