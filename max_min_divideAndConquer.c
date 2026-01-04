#include <stdio.h>

int min(int arr[], int low, int high){
    if (low == high) {
        return arr[low];
    }
    int mid = (low + high)/2;

    int min1 = min(arr,low,mid);
    int min2 = min(arr,mid+1,high);

    if (min1>min2){
        return min2;
    }else{
        return min1;
    }
}
int max(int arr[], int low, int high){
    if (low == high) {
        return arr[low];
    }
    int mid = (low + high)/2;

    int max1 = max(arr,low,mid);
    int max2 = max(arr,mid+1,high);

    if (max1<max2){
        return max2;
    }else{
        return max1;
    }
}

int main(){
    int arr[] = {3,4,8,1,5,11,9,2,10};
    int size = sizeof(arr)/sizeof(arr[0]);

    int minimum = min(arr,0,size-1);
    int maximum = max(arr,0,size-1);

    printf("Minimum : %d /n", minimum);
    printf("Maximum : %d", maximum);
}