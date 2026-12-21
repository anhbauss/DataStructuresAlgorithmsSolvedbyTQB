#include<stdio.h>
#include<iostream>

using namespace std;

typedef struct Graph{
    int u,v;
    int Mattrix_graph[u][v];
};

void add_edge(int u,int v,int witdh, int length, int value, int& Mattrix_graph[witdh][length]){
     Mattrix_graph[u][v]=value;
     return;
}

