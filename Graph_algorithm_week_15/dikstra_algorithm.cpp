#include<stdio.h>
#include<iostream>
#define MAX_DINH 100
#define INFINITY 100000
using namespace std;

struct Node{
    int data;
    int dinh_ke;
    int trong_so;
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
int min_array(int A[],int n);
Node* timdinh(int data,Node* p);
int tim_trong_so(Node* p,int index);
int* djisktra_algorithm(Graph g, Node* start){
    int A[g.so_dinh],check=0;
    for(int i=0;i<g.so_dinh;i++){
        if(i==start->data) A[i]=0;
        A[i]=INFINITY;
    }
    Node* temp = start;
    int min_cur = start->data;
    while(check<g.so_dinh){
       min_cur=min_array(A,g.so_dinh);
       temp = timdinh(min_cur,temp);
       int value_min = A[min_cur];
       for(int i=0;i<g.so_dinh;i++){
           int weight=tim_trong_so(temp,i);
        A[i]=(value_min+weight>A[i])?value_min+weight:A[i];
       }
       check++;
    }
    return A;
}
int min_array(int A[],int n){
    int temp=A[0];
    int min=0;
    for(int i=0;i<n;i++){
        temp=(temp>A[i])?A[i]:temp;
        min = (temp>A[i]?i:min);
    }
    return min;
}
Node* timdinh(int data,Node* p){
    while(p->next!=NULL){
        if(p->data==data) return p;
        else p->next;
    }
    cout<<"Khong tim thay dinh"<<endl;
    return NULL;
}
int tim_trong_so(Node* p,int index){
    while(p->next!=NULL){
        if(p->next->data==index) return p->trong_so;
        else p->next;
    }
    cout<<"Khong co duong truc tiep giua hai dinh"<<endl;
    return NULL;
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





