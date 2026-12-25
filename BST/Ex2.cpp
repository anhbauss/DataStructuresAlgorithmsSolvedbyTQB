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

void hienThi_preorder(Node* root) {
    if (root == NULL)
        return;
    cout<<root->data<<" ";
        hienThi_preorder(root->lp);
    hienThi_preorder(root->rp);
}

int main(){
    Node* root = NULL;
    int a[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insert_to_BST(&root, a[i]);
    }
    hienThi_preorder(root);
    return 0;
}

