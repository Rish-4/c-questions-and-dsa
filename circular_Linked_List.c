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

struct Node* insert(struct Node** head,int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (*head == NULL) { //CHECK IF LIST IS EMPTY
        *head = newNode; //IF EMPTY THEN ASSIGN NEW NODE TO HEAD
        return;
    }
    struct Node* temp = *head; //TEMPORARY POINTER TO HEAD
    while (temp->next != NULL) { //TRAVERSE TILL LAST NODE
        temp = temp->next; //MOVE TO NEXT NODE
    }
    temp->next = newNode;
}

int main(){
    struct Node* head = NULL;
    int n;
    printf("Enter number of nodes : ");
    scanf("%d",&n);
    for(int i = 0; i<n ; i++){
        int data;
        printf("Enter data for the node : ");
        scanf("%d",&data);
        insert(&head, data);
    }
    
}