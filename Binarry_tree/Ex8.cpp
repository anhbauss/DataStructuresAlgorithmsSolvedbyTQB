#include<stdio.h>
#include<stdlib.h>
#include<iostream>
#include<queue>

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
void insert_to_queue(Node* root, int i){
    if(root == NULL)
        return;
    queue<Node*> q;
    q.push(root);
    while(q.empty()!=1){
        if(i%2==0){
        Node* temp = q.front();
        q.pop();
        cout<<temp->data<<" ";
        if(temp->lp != NULL)
            q.push(temp->lp);

        if(temp->rp != NULL)
            q.push(temp->rp);
        }
        else{
            Node* temp = q.front();
        q.pop();
        cout<<temp->data<<" ";
        if(temp->rp != NULL)
            q.push(temp->rp);

        if(temp->lp != NULL)
            q.push(temp->lp);
        }
}
i++;
}

int main(){
    Node* root = NULL;
    int a[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insertBST(&root, a[i]);
    }
    insert_to_queue(root);
    return 0;
}