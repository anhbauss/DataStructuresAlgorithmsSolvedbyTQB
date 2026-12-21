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

void bfs(Graph* g, int first, int checked[]){
    if(g==nullptr) return;
    queue<int> q;
    checked[first] = true;
    q.push(first);
    while(q.empty()!=1){
        int temp = q.front();
    q.pop();
    cout<<temp<<" ";
    }
}