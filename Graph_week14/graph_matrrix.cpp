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
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            g->Mattrix_graph[i][j]=0;
        }
    }
    return;
}

void add_edge(int u,int v,int witdh, int length, int value, int& Mattrix_graph[witdh][length]){
     Mattrix_graph[u][v]=value;
     return;
}



