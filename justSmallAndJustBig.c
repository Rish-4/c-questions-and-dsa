#include <stdio.h>

int main() {
    int n, key, justSmaller = -1, justBigger = -1;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the key: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (arr[i] < key) {
            if (justSmaller == -1 || arr[i] > justSmaller) {
                justSmaller = arr[i];
            }
        }
        if (arr[i] > key) {
            if (justBigger == -1 || arr[i] < justBigger) {
                justBigger = arr[i];
            }
        }
    }

    if (justSmaller != -1) {
        printf("Just smaller element: %d\n", justSmaller);
    } else {
        printf("No smaller element found.\n");
    }

    if (justBigger != -1) {
        printf("Just bigger element: %d\n", justBigger);
    } else {
        printf("No bigger element found.\n");
    }

    return 0;
}
