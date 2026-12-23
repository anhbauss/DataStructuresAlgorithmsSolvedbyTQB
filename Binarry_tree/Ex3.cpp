#include<stdio.h>
#include<stdlib.h>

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

void  deleteT(Node** root, int  value) {
    if (*root != NULL) {
        if (value < (*root)->key)  
            deleteT(&(*root)->lp, value);
        else  if (value > (*root)->key)  
            deleteT(&(*root)->rp, value);
        else  delNode(root);    //Xoá gốc của cây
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
