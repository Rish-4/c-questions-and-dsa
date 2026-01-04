#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    for(int i=0; i<n; i++){
        printf("Enter the element for arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    int freq[n];
    
    for (int i = 0; i < n; i++) {
        freq[i]=0;
    }


    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }


    int count = 0;
    for (int i = 0; i < n; i++) {
        if (freq[arr[i]] == 1) {
            count++;
            if (count == 3) {
                printf("3rd non-repeating element: %d\n", arr[i]);
                return 0;
            }
        }
    }

    printf("No 3rd non-repeating element found.\n");
    return 0;
}