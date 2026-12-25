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
Node* search_delete_node_BST(Node** root, int value){
    if(root==NULL) return NULL;
    Node* temp = *root;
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
    delete_node_BST(parrent,temp);
}   return NULL;
}

void delete_node_BST(Node* parrent, Node* child){
    if(child->lp==NULL&& child->rp ==NULL) delete(child);
    if(child->rp==NULL){
        if(parrent->rp==child){
            parrent->rp=child->lp;
            delete(child);
        }
        else{
            parrent->lp=child->lp;
            delete(child);
        }
    }
    else if (child->lp==NULL){
        if(parrent->rp==child){
            parrent->rp=child->rp;
            delete(child);
        }
        else{
            parrent->lp=child->rp;
            delete(child);
        }
    }
    else{
        Node* temp=child->lp;
        while(temp->rp!=NULL){
            temp=temp->rp;
        }
        if(parrent->rp==child){
            parrent->rp=temp;
            delete(child);
        }
        else{
            parrent->lp=temp;
            delete(child);
        }
    }

}


int main(){
    Node* root = NULL;
    int a[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insert_to_BST(&root, a[i]);
    }
    Node* searched = search_delete_node_BST(&root,3);

    return 0;
}

