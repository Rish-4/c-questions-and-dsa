#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) {
        printf("Enter the element for arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    int rep = -1;
    int count = 0;

    for(int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j] && arr[i] != rep) {
                rep = arr[i];
                count++;
                if (count == 2) {
                    printf("2nd repeating element is: %d\n", rep);
                    return 0;
                }
            }
        }
    }

    printf("2nd repeating element is not found!\n");
    return 0;
}
