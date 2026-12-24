#include<stdio.h>
#include<stdlib.h>
#include<iostream>
#include<stack>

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
void insertBST(Node** root, int x){
    if(*root == NULL)
        *root = createNode(x);
    else{
        if(x < (*root)->data)
            insertBST(&(*root)->lp, x);
        else if(x > (*root)->data)
            insertBST(&(*root)->rp, x);
    }
}
void insert_to_stack(Node* root){
    if(root == NULL)
        return;
    stack<Node*> s;
    s.push(root);
    while(s.empty()!=1){
        Node* temp = s.top();
        s.pop();
        cout<<temp->data<<" ";
        if(temp->lp != NULL)
            s.push(temp->lp);

        if(temp->rp != NULL)
            s.push(temp->rp);
    }
}

int main(){
    Node* root = NULL;
    int a[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insertBST(&root, a[i]);
    }
    insert_to_stack(root);
    return 0;
}