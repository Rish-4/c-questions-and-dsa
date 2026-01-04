#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to push node at the beginning
void push(struct Node** head_ref, int data) {
    struct Node* newNode = createNode(data);
    newNode->next = *head_ref;
    *head_ref = newNode;
}

// Function to subtract two linked lists
struct Node* subtractLists(struct Node* l1, struct Node* l2) {
    struct Node* result = NULL;
    struct Node** res_ptr = &result;
    int borrow = 0;

    while (l1 != NULL) {
        int sub = l1->data - borrow - (l2 ? l2->data : 0);
        if (sub < 0) {
            sub = sub + 10;
            borrow = 1;
        } else {
            borrow = 0;
        }

        push(res_ptr, sub);
        res_ptr = &((*res_ptr)->next);

        l1 = l1->next;
        if (l2) l2 = l2->next;
    }

    // Removing leading zeros from the result
    struct Node* prev = NULL;
    struct Node* curr = result;
    while (curr && curr->next) {
        if (curr->next->data == 0 && curr->next->next == NULL)
            break;
        prev = curr;
        curr = curr->next;
    }
    if (prev && curr->data == 0) {
        prev->next = NULL;
        free(curr);
    }

    return result;
}

// Function to print the number represented by the list in reverse (actual number)
void printNumber(struct Node* head) {
    if (!head) return;
    printNumber(head->next);
    printf("%d", head->data);
}

// Example usage
int main() {
    struct Node* list1 = NULL;
    struct Node* list2 = NULL;

    // List1 represents 568 → 8->6->5
    push(&list1, 8);
    push(&list1, 6);
    push(&list1, 5);

    // List2 represents 234 → 4->3->2
    push(&list2, 4);
    push(&list2, 3);
    push(&list2, 2);

    struct Node* result = subtractLists(list1, list2);
    printf("Output: ");
    printNumber(result);
    printf("\n");

    return 0;
}
