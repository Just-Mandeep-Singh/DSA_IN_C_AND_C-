#include<stdio.h>
#include<conio.h>

void printarry(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int partition(int arr[], int low, int high) {
    int pivot = arr[low];  // Use the value at low as pivot, not the index
    int i = low + 1; 
    int j = high;
    int temp;
    
    do {
        while(i <= j && arr[i] <= pivot) {  // Find element greater than pivot
            i++;
        }
        while(i <= j && arr[j] > pivot) {   // Find element less than or equal to pivot
            j--;
        }
        if(i<j){
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
        
    } while(i < j);
    
    // Swap pivot with arr[j]
    temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;
    
    return j;
}

void Quicksort(int arr[], int low, int high) {
    int partitionindex;
    if(low < high) {
        partitionindex = partition(arr, low, high);
        Quicksort(arr, low, partitionindex - 1);
        Quicksort(arr, partitionindex + 1, high);
    }
}

int main() {
    int arr[] = {2, 4, 5, 6, 7, 8, 1, 3};
    int size = 8;
 
    printarry(arr, size);
    Quicksort(arr, 0, size - 1);
    printarry(arr, size);
    return 0;
}