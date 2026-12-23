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
void deleteT(Node** root) {
    if (root == NULL) {
        return;
    }

    if (*root == NULL) {
        return;
    }

    Node* temp = *root;

    if (temp->lp == NULL && temp->rp == NULL) {
        free(temp);
        *root = NULL;
    } else if (temp->lp != NULL && temp->rp != NULL) {
        deleteT(&temp->lp);
        deleteT(&temp->rp);
        free(temp);
        *root = NULL;
    } else if (temp->lp != NULL && temp->rp == NULL) {
        deleteT(&temp->lp);
        free(temp);
        *root = NULL;
    } else {
        deleteT(&temp->rp);
        free(temp);
        *root = NULL;
    }
}


int main(){
    Node* root = NULL;
    int a[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insertBST(&root, a[i]);
    }
     deleteT(&root);

    if(root == NULL)
        printf("Cay da duoc xoa");
    return 0;
}
