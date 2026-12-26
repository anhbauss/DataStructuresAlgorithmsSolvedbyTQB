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
                A[i]=(value_min+weight<A[i])?value_min+weight:A[i];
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
    return min;
}
Node* timdinh(int data,Node* p){
    while(p->next!=NULL){
        if(p->data==data) return p;
        else p=p->next;
    }
    cout<<"Khong tim thay dinh"<<endl;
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





