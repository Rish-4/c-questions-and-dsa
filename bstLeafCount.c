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

int countLeafNodes(tree* root) {
    if (root == NULL) {
        return 0;
    }
    if (root->left == NULL && root->right == NULL) {
        return 1;
    }
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

int main() {
    tree* root = NULL;
    int n, data;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &data);
        insertnode(&root, data);
    }

    int count = countLeafNodes(root);
    printf("Total number of leaf nodes in the BST: %d\n", count);

    return 0;
}