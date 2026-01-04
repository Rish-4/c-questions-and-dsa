#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    struct Node* left;
    int data;
    struct Node* right;
} tree;

tree* createnode(int data) {
    tree* p = (tree*)malloc(sizeof(tree));
    p->left = NULL;
    p->data = data;
    p->right = NULL;
    return p;
}

void insertnode(tree** root, int data){
    tree* newNode  = createnode(data);
    if (*root == NULL){
        *root = newNode;
    }else{
        if (data < (*root)->data){ 
            insertnode(&((*root)->left),data);
        }else{
            insertnode(&((*root)->right),data);
        }
    }
    return;
}

void countnodes(tree* root, int* count) {
    if (root == NULL) {
        return;
    }
    (*count)++; 
    countnodes(root->left, count);
    countnodes(root->right, count);
}

int main() {
    tree* root = NULL;
    int n, data, count = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &data);
        insertnode(&root, data);
    }

    countnodes(root, &count);
    printf("Total number of nodes in the BST: %d\n", count);

    return 0;
}