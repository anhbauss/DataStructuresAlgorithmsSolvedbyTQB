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

void hienThi_postorder(Node* root) {
    if (root == NULL)
        return;
        hienThi_postorder(root->lp);
    hienThi_postorder(root->rp);
    printf("%d ", root->data);
}


int main(){
    Node* root = NULL;
    int a[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insertBST(&root, a[i]);
    }
    hienThi_postorder(root);
    return 0;
}