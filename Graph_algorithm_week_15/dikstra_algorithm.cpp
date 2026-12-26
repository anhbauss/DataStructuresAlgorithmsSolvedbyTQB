#include<stdio.h>
#include<iostream>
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

void init_graph(Graph* g, int n){
    if (n>MAX_DINH) {
        cout<<"Do thi qua lon, khoi tao lai"<<endl;
        return;
    }
    g->so_dinh =n;
    for(int i=0;i<n;i++){
    g->cac_dinh[i]=nullptr;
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

void print_graph(Graph* g){
     if(g==nullptr) return;
     for(int i=0;i<g->so_dinh;i++){
        Node* p = g->cac_dinh[i];
        while(p!=nullptr){
            cout<<"("<<p->dinh_ke<<p->data<<")||";
            p=p->next;
        }
        cout<<endl;
     }
     return;
}
int* djisktra_algorithm(Graph g, Node* start){
    
}

int main(){
    Graph g;
    int so_dinh, so_canh;
    cin>>so_dinh>>so_canh;
    init_graph(&g,so_dinh);
    for (int i = 0; i < so_canh; i++) {
        int u, v, data;
        cin >> u >> v >> data;
        add_edge(&g, u, v, data);
    }
    print_graph(&g);
return 0;
}





