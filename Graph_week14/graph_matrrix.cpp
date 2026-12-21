#include<stdio.h>
#include<iostream>
#define MAX_DINH 100
using namespace std;


typedef struct Graph{
    int so_dinh;
    int Mattrix_graph[MAX_DINH][MAX_DINH];
};
void init_graph(Graph* g, int n){
    if (n>MAX_DINH) {
        cout<<"Do thi qua lon, khoi tao lai"<<endl;
        return;
    }
    int i,j;
    g->so_dinh=n;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            g->Mattrix_graph[i][j]=0;
        }
    }
    return;
}

void add_edge(Graph* g, int u, int v, int value){
     int* temp;
     temp = &(g->Mattrix_graph[0][0]);
     temp += u*(g->so_dinh);
     temp += v;
     *temp = value;
     return;
}

void print_graph(Graph* g){
    int i=0,j=0;
    for(i=0;i<g->so_dinh;i++){
        for(j=0;j<g->so_dinh;j++){
            cout<<g->Mattrix_graph[i][j]<<" ";
            if(j==g->so_dinh) cout<<endl;
        }
    }
    return;
}

int main(){
    Graph g;
    int n;
    cin>>n;
    init_graph(&g,n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            int t;
            cin>>t;
            add_edge(&g,i,j,t);
        }
    }
    print_graph(&g);
return 0;
}




