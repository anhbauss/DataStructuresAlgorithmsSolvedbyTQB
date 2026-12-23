#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;