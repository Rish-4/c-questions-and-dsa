#include <stdio.h>

int main() {
    int position, i, n, value;

    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    int array[n+1];

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }

    printf("Enter the position where you want to insert the element: ");
    scanf("%d", &position);

    printf("Enter the value to insert: ");
    scanf("%d", &value);

    for (i = n - 1; i >= position - 1; i--) {
        array[i + 1] = array[i];
    }

    array[position - 1] = value;

    printf("Resultant array is:\n");
    for (i = 0; i <= n; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}