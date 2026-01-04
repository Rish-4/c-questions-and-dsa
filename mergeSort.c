#include <stdio.h>
void merge(int arr[], int low, int mid, int high){
    int p = low;
    int q = mid + 1;
    int r = high - low +1;
    int B[r];
    int i = 0;
    while (p <= mid && q <= high) {
        if (arr[p] < arr[q]) {
            B[i] = arr[p];
            p++;
        } else {
            B[i] = arr[q];
            q++;
        }
        i++;
    }
    if(p > mid) {
        while (q <= high) {
            B[i] = arr[q];
            q++;
            i++;
        }
    } 
    if(q > high) {
        while (p <= mid) {
            B[i] = arr[p];
            p++;
            i++;
        }
    }
    for (int i = 0; i < high; i++) {
        arr[low + i] = B[i];
    }
}
void mergesort (int arr[], int low, int high){
    if (low < high) {
        int mid = (low + high) / 2;
        mergesort(arr,low,mid);
        mergesort(arr,mid+1,high);
        merge(arr,low,mid,high);
    }
}

int main(){
    printf("Enter the number of elements in the array: ");
    int n;
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    mergesort(arr, 0, n - 1);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}