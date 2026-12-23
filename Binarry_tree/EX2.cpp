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
int max(int a, int b){
    return (a>b) ?a :b;
}

int cal_height(Node* root) {
    if (root == NULL) {
        return 0;
    }

    int leftHeight = cal_height(root->lp);
    int rightHeight = cal_height(root->rp);

    int bigger = max(leftHeight, rightHeight);
    return bigger + 1;
}
int main(){
    Node* root = NULL;
    int a[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insertBST(&root, a[i]);
    }

    printf("Chieu cao cua cay: %d", cal_height(root));

    return 0;
}
