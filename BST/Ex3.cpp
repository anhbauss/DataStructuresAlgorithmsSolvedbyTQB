#include<stdio.h>
#include<stdlib.h>
#include<iostream>
using namespace std;

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;

Node* createNode(int x){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->data = x;
    temp->lp = NULL;
    temp->rp = NULL;
    return temp;
}
void insert_to_BST(Node** root, int value){
    Node* temp = createNode(value);
        if(*root==NULL) {
        (*root)= temp;
    }
    if((*root)->data>value){
        insert_to_BST(&(*root)->lp,value);
    }
    else if((*root)->data<value){
        insert_to_BST(&(*root)->rp,value);
    }
}
void delete_node_BST(Node** root, Node* parrent, Node* child);
void search_delete_node_BST(Node** root, int value){
    if(root==NULL) return;
    Node* temp = *root;
    Node* parrent = NULL;
    while(temp!=NULL){
    if(temp->data==value) {
        delete_node_BST(root,parrent, temp);
        return;
    }
    else if(temp->data>value){
        parrent = temp;
        temp=temp->lp;
    }
    else {
        parrent = temp;
        temp=temp->rp;
    }
}   return;
}

void delete_node_BST(Node** root, Node* parrent, Node* child){
    Node** p;

    if(parrent == NULL) p = root;
    else if(parrent->rp == child)  p = &parrent->rp;
    else p = &parrent->lp;
    if(child->lp == NULL && child->rp == NULL){
        *p = NULL;
        delete(child);
    }
    else if(child->rp == NULL){
        *p = child->lp;
        delete(child);
    }
    else if(child->lp == NULL){
        *p = child->rp;
        delete(child);
    }
    else{
        Node* temp = child->lp;
        Node* temp_parrent = child;

        while(temp->rp != NULL){
            temp_parrent = temp;
            temp = temp->rp;
        }
        child->data = temp->data;
        delete_node_BST(root, temp_parrent, temp);
    }
}
void hienThi_preorder(Node* root) {
    if (root == NULL)
        return;
    printf("%d ", root->data);
        hienThi_preorder(root->lp);
    hienThi_preorder(root->rp);
}


int main(){
    Node* root = NULL;
    int a[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insert_to_BST(&root, a[i]);
    }
    search_delete_node_BST(&root,3);
    hienThi_preorder(root);
    return 0;
}

