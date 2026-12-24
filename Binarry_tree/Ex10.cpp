#include<stdio.h>
#include<stdlib.h>
#include<iostream>
#include<queue>
#include<vector>
#include<math.h>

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
int cal_height(Node* root) {
    if (root == NULL) {
        return 0;
    }

    int leftHeight = cal_height(root->lp);
    int rightHeight = cal_height(root->rp);

    int bigger = max(leftHeight, rightHeight);
    return bigger + 1;
}
void insert_to_queue(Node* root,int A[]){
    if(root == NULL)
        return;

    queue<Node*> q;
    q.push(root);
    int i = 0;
    while(q.empty()!=1){
        Node* temp = q.front();
        q.pop();
        A[i]=temp->data;
        i++;
        if(temp->lp != NULL)
            q.push(temp->lp);

        if(temp->rp != NULL)
            q.push(temp->rp);
    }
    }

int main(){
    Node* root = NULL;
    int a[7] = {10, 5, 15, 3, 7, 12, 17};

    for(int i = 0; i < 7; i++){
        insertBST(&root, a[i]);
    }
    int height = cal_height(root);
    int max_num = pow(2,height)-1;
    int* A = new int[max_num];
    insert_to_queue(root,A);
    int node_Checked = 0;
    for(int i = 0; i < height; i++){
        int num = pow(2,i);
        int left = node_Checked;
        int right = node_Checked + num - 1;
        while(left < right){
            cout << A[left] << " " << A[right] << " ";
            left++;
            right--;
        }
        if(left == right)
            cout << A[left] << " ";
        node_Checked += num;
    }
    delete A;
    return 0;
}