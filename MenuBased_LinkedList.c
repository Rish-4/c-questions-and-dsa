#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void insertAtFirst(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    newNode->next = *head;
    *head = newNode;
}

void insertAtEnd(struct Node** head, int data) {
    struct Node* newNode = createNode(data); //CREATE A NEW NODE
    if (*head == NULL) { //CHECK IF LIST IS EMPTY
        *head = newNode; //IF EMPTY THEN ASSIGN NEW NODE TO HEAD
        return;
    }
    struct Node* temp = *head; //TEMPORARY POINTER TO HEAD
    while (temp->next != NULL) { //TRAVERSE TILL LAST NODE
        temp = temp->next; //MOVE TO NEXT NODE
    }
    temp->next = newNode; //ASSIGN NEW NODE TO NEXT OF LAST NODE
}

void deleteFromFirst(struct Node** head) {
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node* temp = *head;
    *head = temp->next;
    free(temp);
}

void deleteFromEnd(struct Node** head) {
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node* temp = *head;
    if (temp->next == NULL) {
        free(temp);
        *head = NULL;
        return;
    }
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
}

void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;
    int n, value;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &value);
        insertAtEnd(&head, value);
    }


    int choice;

    while(1){
        printf("1. Display the linked list\n");
        printf("2. Insert an element at first\n");
        printf("3. Insert an element at last\n");
        printf("4. Delete an element at first\n");
        printf("5. Delete an element at last\n");
        printf("6. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice){
            case 1:
                printf("The linked list is: ");
                printList(head);
                break;
            case 2:
                printf("Enter the element you want to insert at first: ");
                int m;
                scanf("%d", &m);
                insertAtFirst(&head, m);
                break;
            case 3:
                printf("Enter the element you want to insert at last: ");
                int n;
                scanf("%d", &n);
                insertAtEnd(&head, n);
                break;
            case 4:
                deleteFromFirst(&head);
                break;
            case 5:
                deleteFromEnd(&head);
                break;
            case 6:
                exit(0);
        }
    }
    return 0;
}