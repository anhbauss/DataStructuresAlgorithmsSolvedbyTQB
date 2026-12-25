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
Node* search_node_BST(Node* root, int value){
    if(root==NULL) return NULL;
    Node* temp = root;
    Node* parrent = NULL;
    while(temp!=NULL){
    if(temp->data==value) {
        return parrent;
    }
    else if(temp->data>value){
        parrent = temp;
        temp=temp->lp;
    }
    else {
        parrent = temp;
        temp=temp->rp;
    }
}   return NULL;
}

void print_result(Node* searched, Node* root, int value){

    if(searched == NULL && root->data == value){
        cout<<"Tim thay node co gia tri "<<value<<" tai goc"<<endl;
    }
    else if(searched == NULL && root->data != value){
        cout<<"Khong tim duoc node co gia tri "<<value<<endl;
    }
    if(searched->lp->data==value && searched->lp!=NULL) 
    cout<<"Tim thay node co gia tri "<<value<<" o phia ben trai nut "<<searched->data<<endl;
    else if(searched->rp->data==value && searched->rp!=NULL) 
    cout<<"Tim thay node co gia tri "<<value<<" o phia ben phai nut "<<searched->data<<endl;
}


int main(){
    Node* root = NULL;
    int a[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insert_to_BST(&root, a[i]);
    }
    Node* searched = search_node_BST(root,3);
    print_result(searched, root, 3);
    return 0;
}

