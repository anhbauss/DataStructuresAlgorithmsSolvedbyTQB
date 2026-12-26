#include<iostream>
#include<stdlib.h>

#include<stdio.h>
#include<iostream>
#define MAX_DINH 100
using namespace std;

//Giai thuat tim kiem xem có tồn tại đường đi trong đồ thị không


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
