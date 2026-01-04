#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    struct node* right;
    int data;
    struct node* left;
}tree;

tree* createnode(int data){
    tree* p = (tree*)malloc(sizeof(tree));
    if (p == NULL){
        printf("memory alocation failed");
        return NULL;
    }else{
        p->right = NULL;
        p->data = data;
        p->left = NULL;
        return p;
    }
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

void inorder (tree *root){
    if (root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
        return;
    }
}
void preorder (tree *root){
    if (root!=NULL){
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
        return;
    }
}
void postorder (tree *root){
    if (root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
        return;
    }
}
int main(){
    int n, info;
    tree* root = NULL;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    for (int i = 0; i<n; i++){
        printf("Enter element : ");
        scanf("%d",&info);
        insertnode(&root,info);
    }
    printf("Inorder traversal: ");
    inorder(root);
    printf("Preorder traversal: ");
    preorder(root);

    printf("Postorder traversal: ");
    postorder(root);

    return 0;
}