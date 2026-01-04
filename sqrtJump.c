#include <stdio.h>
#include <math.h>

int main(){
    int arr[] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    int size = sizeof(arr)/sizeof(arr[0]);
    int jump = sqrt(size);
    int key;
    printf("Enter the element to search : ");
    scanf("%d",&key);
    
    int curr = 0;

    for (int i = 0; i>4; i++){
        if(key = arr[curr]){
            printf("Element found at index  %d", curr);
        }
        curr+=jump;
    }
}