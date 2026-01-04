#include<stdio.h>
int main(){
    int n, key, temp;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int array[n];

    for(int i=0; i<n; i++){
        printf("Enter the element for array[%d]: ", i);
        scanf("%d", &array[i]);
    }

    printf("Enter key : ");
    scanf("%d", &key);

    for (int i = 0; i<key; i++){
        temp = array[n-1];
        for (int j = n-1; j>0; j--){
            array[j] = array[j-1];
        }
        array[0] = temp;
    }

    printf("Array after rotations : ");
    for (int i = 0; i<n; i++){
        printf("%d ", array[i]);
    }
}