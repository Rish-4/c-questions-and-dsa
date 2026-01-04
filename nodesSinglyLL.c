#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void addMultipleNodes(struct Node** headRef) {
    int count, val;
    printf("How many nodes do you want to add? ");
    scanf("%d", &count);

    if (count <= 0) {
        printf("Invalid number of nodes.\n");
        return;
    }

    printf("Enter %d values:\n", count);
    for (int i = 0; i < count; i++) {
        scanf("%d", &val);
        addEdge(headRef, val);
    }
}

void addEdge(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

void displayList(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Linked List: ");
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

int getLength(struct Node* head) {
    int length = 0;
    while (head) {
        length++;
        head = head->next;
    }
    return length;
}

void LastnNodes(struct Node* head, int n) {
    int len = getLength(head);
    if (n <= 0 || n > len) {
        printf("Invalid input. The list has %d nodes.\n", len);
        return;
    }
    int skip = len - n;
    struct Node* temp = head;
    for (int i = 0; i < skip; i++)
        temp = temp->next;
    printf("Last %d node(s): ", n);
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    struct Node* head = NULL;
    int choice, n, val;
    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Append node\n");
        printf("2. Display list\n");
        printf("3. Print last n nodes\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
                while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Add multiple nodes\n");
        printf("2. Append a single node\n");
        printf("3. Display list\n");
        printf("4. Print last n nodes\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addMultipleNodes(&head);
                break;
            case 2:
                printf("Enter value to append: ");
                scanf("%d", &val);
                addEdge(&head, val);
                break;
            case 3:
                displayList(head);
                break;
            case 4:
                printf("Enter n: ");
                scanf("%d", &n);
                LastnNodes(head, n);
                break;
            case 5:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
    return 0;
}