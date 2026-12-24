#include<stdio.h>
#include<stdlib.h>
#include<queue>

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
void insert_to_queue(Node* root, queue<Node*> q ){
if(root == nullptr) return;
cout<<root->data<<" ";
if(root->lp!=NULL) q.push(root->lp);
if(root->rp!=NULL) q.push(root->rp);
while(isempty(q)!=1){
        Node* temp = pop(&q);
        cout<<temp->data<<" ";
        if(temp->lp) q.push(temp->lp);
        if(temp->rp) q.push(temp->rp);
    }
}
int main(){
    Node* root = NULL;
    int a[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insertBST(&root, a[i]);
    }
    return 0;
}