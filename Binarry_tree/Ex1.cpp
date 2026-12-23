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
     
}