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

int countOneChildNodes(tree* root) {
    if (root == NULL) {
        return 0;
    }

    int count = 0;
    if ((root->left == NULL && root->right != NULL) || (root->left != NULL && root->right == NULL)) {
        count = 1;
    }

    return count + countOneChildNodes(root->left) + countOneChildNodes(root->right);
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

    int count = countOneChildNodes(root);
    printf("Total number of nodes with only one child: %d\n", count);

    return 0;
}