#include <stdio.h>

// Function to merge two sorted halves
void merge(int arr[], int low, int mid, int high) {
    int temp[100];  // Temporary array (assuming max size 100 for simplicity)
    int i = low;    // Pointer for left part
    int j = mid + 1;// Pointer for right part
    int k = 0;      // Pointer for temp array

    // Merge both halves into temp
    while (i <= mid && j <= high) {
        if (arr[i] < arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
        }
    }

    // Copy remaining elements from left half
    while (i <= mid) {
        temp[k++] = arr[i++];
    }

    // Copy remaining elements from right half
    while (j <= high) {
        temp[k++] = arr[j++];
    }

    // Copy temp back to original array
    for (int x = 0; x < k; x++) {
        arr[low + x] = temp[x];
    }
}

// Recursive function
void mergeSort(int arr[], int low, int high) {
    if (low >= high) return; // Base case: 1 element is already sorted

    int mid = (low + high) / 2;

    mergeSort(arr, low, mid);     // Sort left half
    mergeSort(arr, mid + 1, high);// Sort right half
    merge(arr, low, mid, high);   // Merge them
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[100];  // Fixed size for simplicity
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    mergeSort(arr, 0, n - 1);

    printf("Sorted array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

