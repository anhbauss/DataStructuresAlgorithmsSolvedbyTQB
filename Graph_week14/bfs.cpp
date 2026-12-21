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

void bfs_one_dinh(Graph* g, int first, bool checked[]){
    if(g==nullptr) return;
    queue<int> q;
    checked[first] = true;
    q.push(first);
    while(q.empty()!=1){
        int temp = q.front();
    q.pop();
    cout<<temp<<" ";
    Node* p = g->cac_dinh[temp];
    while(p!=nullptr){
        int dinh_ke = p->dinh_ke;
        if(checked[dinh_ke]!=true){
            checked[dinh_ke] =true;
            q.push(dinh_ke);
            p=p->next;
        }
    }    
}
}   
void bfs_all_graph(Graph* g){
    if(g==nullptr) return;
    bool checked[MAX_DINH] = {false};
    for(int i=0;i<g->so_dinh;i++){\
       if(checked[i]!=1){
        bfs_one_dinh(g,i,checked);
       }
    }
    return;
}