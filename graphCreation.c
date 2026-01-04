#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int dst;
    struct Node* next;
} graph_type;

void initialize(graph_type* p[],int size){
    for (int i=0; i<size;i++){
        p[i]=NULL;
    }
}

graph_type* CreateNode(int dst){
    graph_type* p = (graph_type*)malloc(sizeof(graph_type));
    if (p==NULL){
        printf("Memory allocation failed");
        return NULL;
    }
    p->dst=dst;
    p->next=NULL;
    return p;
}

void addEdge(graph_type* p[], int src, int dst){
    graph_type* newNode = CreateNode(dst);
    if (newNode == NULL){
        return;
    }
    newNode->next = p[src];
    p[src] = newNode;
}