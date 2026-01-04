#include <stdio.h>

int main() {
    int size;

    printf("Enter the size of the stack: ");
    scanf("%d", &size);
    int stack[size];

    int top = -1;
    int choice, value;

    while (1) {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (top == size - 1) {
                printf("Stack Overflow! Cannot insert more elements.\n");
            } else {
                printf("Enter value to insert: ");
                scanf("%d", &value);
                top++;
                stack[top] = value;
                printf("%d inserted into the stack.\n", value);
            }
        } 
        else if (choice == 2) {
            if (top == -1) {
                printf("Stack Underflow! No elements to delete.\n");
            } else {
                printf("%d deleted from the stack.\n", stack[top]);
                top--;
            }
        } 
        else if (choice == 3) {
            if (top == -1) {
                printf("Stack is empty.\n");
            } else {
                printf("Stack elements: ");
                for (int i = top; i >= 0; i--) {
                    printf("%d ", stack[i]);
                }
                printf("\n");
            }
        } 
        else if (choice == 4) {
            break;
        } 
        else {
            printf("Invalid choice! Try again.\n");
        }
    }
    
    return 0;
}
