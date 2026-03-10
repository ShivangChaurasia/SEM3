#include<stdio.h>

void merge(int* arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

    // Copy data to temporary arrays L[] and R[]
    for(int i = 0; i < n1; i++) {
        L[i] = arr[left + i];
    }
    for(int i = 0; i < n2; i++) {
        R[i] = arr[mid + 1 + i];
    }

    int i = 0, j = 0, k = left;

    // Merge the temporary arrays back into arr[]
    while(i < n1 && j < n2) {
        if(L[i] <= R[j]) {  // Corrected the index comparison from L[i] <= R[i] to L[i] <= R[j]
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copy the remaining elements of L[], if any
    while(i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy the remaining elements of R[], if any
    while(j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(int* arr, int left, int right) {
    if(left < right) {  // Fixed the condition to 'left < right'
        int mid = left + (right - left) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

void printLst(int* arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {1, 4, 2, 6, 8, 12, 3, 15};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Given array is: \n");
    printLst(arr, size);  // Added this to display the original array

    mergeSort(arr, 0, size - 1);

    printf("Sorted array is: \n");
    printLst(arr, size);

    return 0;
}
