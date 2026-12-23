#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;

//Ham check xem co giong khong
bool is_identical(Node* first_tree, Node* second_tree){
     if (first_tree == nullptr && second_tree == nullptr) return true;
     else if (first_tree == nullptr && second_tree != nullptr) return false;
     else if (first_tree != nullptr && second_tree == nullptr) return false;
     bool check;
     if(first_tree->data==second_tree->data) check=true;
     check = check && is_identical(first_tree->rp,second_tree->rp) && is_identical(first_tree->lp,second_tree->lp);
     return check;
}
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

int main(){
    Node* first_tree = NULL;
    Node* second_tree = NULL;

    int a[5] = {10, 5, 15, 3, 7};
    int b[5] = {10, 5, 15, 3, 7};

    for(int i = 0; i < 5; i++){
        insertBST(&first_tree, a[i]);
    }

    for(int i = 0; i < 5; i++){
        insertBST(&second_tree, b[i]);
    }

    if(is_identical(first_tree, second_tree) == true)
        printf("Hai cay giong nhau");
    else
        printf("Hai cay khong giong nhau");

    return 0;
}
