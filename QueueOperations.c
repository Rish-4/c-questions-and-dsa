#include <stdio.h>

int main() {
    int size;

    printf("Enter the size of the queue: ");
    scanf("%d", &size);
    int queue[size];

    int front = -1, rear = -1;
    int choice, value;

    while (1) {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (rear == size - 1) {
                printf("Queue Overflow! Cannot insert more elements.\n");
            } else {
                printf("Enter value to insert: ");
                scanf("%d", &value);
                if (front == -1) front = 0;
                rear++;
                queue[rear] = value;
                printf("%d inserted into the queue.\n", value);
            }
        } 
        else if (choice == 2) {
            if (front == -1 || front > rear) {
                printf("Queue Underflow! No elements to delete.\n");
            } else {
                printf("%d deleted from the queue.\n", queue[front]);
                front++;
                if (front > rear) front = rear = -1;
            }
        } 
        else if (choice == 3) {
            if (front == -1) {
                printf("Queue is empty.\n");
            } else {
                printf("Queue elements: ");
                for (int i = front; i <= rear; i++) {
                    printf("%d ", queue[i]);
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