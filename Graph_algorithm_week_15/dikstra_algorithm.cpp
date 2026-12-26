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
    if(n>MAX_DINH || n<=0){
        cout<<"Do thi qua lon, khoi tao lai"<<endl;
        return;
    }
    g->so_dinh=n;
    for(int i=0;i<n;i++){
        g->cac_dinh[i]=nullptr;
    }
    return;
}

void add_edge(Graph* g, int u, int v, int value){
    if(g==nullptr) return;
    Node* temp=new Node;
    temp->dinh_ke=v;
    temp->data=u;
    temp->trong_so=value;
    temp->next=g->cac_dinh[u];
    g->cac_dinh[u]=temp;
    return;
}

void print_graph(Graph* g){
    if(g==nullptr) return;
    for(int i=0;i<g->so_dinh;i++){
        Node* p=g->cac_dinh[i];
        while(p!=nullptr){
            cout<<"("<<p->data<<","
                     <<p->dinh_ke<<","
                     <<p->trong_so<<")||";
            p=p->next;
        }
        cout<<endl;
    }
    return;
}

int min_array(int A[],bool visited[],int n);
Node* timdinh(int data,Node* p);
int* djisktra_algorithm(Graph g,int start){
    int* A=new int[g.so_dinh];
    bool visited[MAX_DINH]={false};
    int check=0;
    for(int i=0;i<g.so_dinh;i++){
        if(i==start) A[i]=0;
        else A[i]=INFINITY;
    }
    Node* temp;
    int min_cur=start;
    while(check<g.so_dinh){
        min_cur=min_array(A,visited,g.so_dinh);
        if(min_cur==-1) break;
        visited[min_cur]=true;
        temp=g.cac_dinh[min_cur];
        int value_min=A[min_cur];
        while(temp!=nullptr){
            int i=temp->dinh_ke;
            int weight=temp->trong_so;
            if(visited[i]==false){
                A[i]=(value_min+weight<A[i])?
                     value_min+weight:A[i];
            }
            temp=temp->next;
        }
        check++;
    }
    return A;
}

int min_array(int A[],bool visited[],int n){
    int temp=INFINITY;
    int min=-1;
    for(int i=0;i<n;i++){
        if(visited[i]==false && temp>A[i]){
            temp=A[i];
            min=i;
        }
    }
    return min;
}

Node* timdinh(int data,Node* p){
    while(p!=nullptr){
        if(p->data==data) return p;
        else p=p->next;
    }
    cout<<"Khong tim thay dinh"<<endl;
    return NULL;
}

int main(){
    Graph g;
    int so_dinh=11;
    init_graph(&g,so_dinh);
    add_edge(&g,0,5,1);
    add_edge(&g,5,0,1);
    add_edge(&g,5,6,2);
    add_edge(&g,6,5,2);
    add_edge(&g,6,7,3);
    add_edge(&g,7,6,3);
    add_edge(&g,7,0,4);
    add_edge(&g,0,7,4);
    add_edge(&g,0,8,5);
    add_edge(&g,8,0,5);
    add_edge(&g,0,9,6);
    add_edge(&g,9,0,6);
    add_edge(&g,0,10,7);
    add_edge(&g,10,0,7);
    add_edge(&g,0,1,8);
    add_edge(&g,1,0,8);
    add_edge(&g,1,2,9);
    add_edge(&g,2,1,9);
    add_edge(&g,2,3,10);
    add_edge(&g,3,2,10);
    add_edge(&g,1,3,11);
    add_edge(&g,3,1,11);
    add_edge(&g,3,4,12);
    add_edge(&g,4,3,12);
    add_edge(&g,5,4,13);
    add_edge(&g,4,5,13);

    print_graph(&g);

    int start=0;
    int* A=djisktra_algorithm(g,start);

    cout<<"Mang khoang cach ngan nhat:"<<endl;

    for(int i=0;i<g.so_dinh;i++){
        if(A[i]==INFINITY) cout<<"INF ";
        else cout<<A[i]<<" ";
    }

    cout<<endl;

    return 0;
}