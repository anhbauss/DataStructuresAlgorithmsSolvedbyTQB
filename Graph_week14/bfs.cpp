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
void add_edge(Graph* g, int u, int v, int value){
     if(g==nullptr) return;
     Node* temp = new Node;
    temp->dinh_ke = v;
    temp->data = value;
    temp->next = g->cac_dinh[u];
    g->cac_dinh[u]= temp;
    return;
}
int main(){
    Graph g;
    int edge[13][3]={
         {0, 6, 1},{7, 6, 1},{8, 7, 1},
        {0, 8, 1},{0, 9, 1}, {0, 10, 1}, 
        {1, 0, 1},{0, 2, 1},{2, 3, 1},  
        {3, 4, 1},{2, 4, 1},{4, 5, 1},   
        {6, 5, 1}
    };
    int so_canh = 13;
    for(int i=0;i<so_canh;i++){
        add_edge(&g, edge[i][0],edge[i][1],edge[i][2]);
    }
    cout << "BFS tu dinh 0 : ";
    bfs_all_graph(&g);
return 0;
}