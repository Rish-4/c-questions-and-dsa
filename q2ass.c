#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int id;
    struct Node* prev;
    struct Node* next;
} Node;

Node* front = NULL;
Node* rear = NULL;

// Create a new node
Node* createNode(int id) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->id = id;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// Insert node according to priority
void insert(int id) {
    Node* newNode = createNode(id);

    if (front == NULL) {
        front = rear = newNode;
        return;
    }

    Node* current = front;

    // Traverse to find the correct position based on priority
    while (current != NULL && current->id < id) {
        current = current->next;
    }

    // Insert at the end
    if (current == NULL) {
        rear->next = newNode;
        newNode->prev = rear;
        rear = newNode;
    }
    // Insert at the front
    else if (current == front) {
        newNode->next = front;
        front->prev = newNode;
        front = newNode;
    }
    // Insert in between
    else {
        Node* prevNode = current->prev;
        prevNode->next = newNode;
        newNode->prev = prevNode;
        newNode->next = current;
        current->prev = newNode;
    }
}

// Serve the highest priority node (front)
void serve() {
    if (front == NULL) {
        printf("Queue is empty. Nothing to serve.\n");
        return;
    }

    Node* temp = front;
    printf("Served identity number: %d\n", temp->id);

    front = front->next;

    if (front != NULL)
        front->prev = NULL;
    else
        rear = NULL;

    free(temp);
}

// Display the queue from front to rear
void display() {
    if (front == NULL) {
        printf("Queue is empty.\n");
        return;
    }

    Node* current = front;
    printf("Priority Queue: ");
    while (current != NULL) {
        printf("%d ", current->id);
        current = current->next;
    }
    printf("\n");
}

// Free all nodes in the queue
void freeQueue() {
    Node* current = front;
    while (current != NULL) {
        Node* temp = current;
        current = current->next;
        free(temp);
    }
    front = rear = NULL;
}

// Menu-driven main function
int main() {
    int choice, id;

    while (1) {
        printf("\n--- Priority Queue using Doubly Linked List ---\n");
        printf("1. Insert\n2. Serve\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n'); // Clear invalid input
            continue;
        }

        switch (choice) {
            case 1:
                printf("Enter identity number: ");
                if (scanf("%d", &id) != 1) {
                    printf("Invalid input. Please enter a number.\n");
                    while (getchar() != '\n'); // Clear invalid input
                    continue;
                }
                insert(id);
                break;
            case 2:
                serve();
                break;
            case 3:
                display();
                break;
            case 4:
                freeQueue(); // Free all allocated memory before exiting
                exit(0);
            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}