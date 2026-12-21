#include<stdio.h>
#include<iostream>
#include<queue>
#define MAX_DINH 100
using namespace std;

struct Node{
    int data;
    int dinh_ke;
    struct Node* next;
};

struct Graph{
    int so_dinh;
    Node* cac_dinh[MAX_DINH];   
};