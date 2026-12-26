#include<iostream>
#include<stdlib.h>
#include<stdio.h>
#define MAX_DINH 100
using namespace std;

//Giai thuat tim kiem xem có tồn tại đường đi trong đồ thị không

struct Graph{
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
     temp = &(g->Mattrix_graph[u][0]);
     temp += v;
     *temp = value;
     return;
}



struct Matrix
{
    int rows;
    int cols;
    int M[MAX_DINH][MAX_DINH];
};
int cal_vector(int A[],int B[],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=A[i]*B[i];
    }
    return sum;
}

Matrix cal_mattrix(Matrix A, Matrix B){
    if(A.cols!=B.rows) return Matrix{};
    int B_tranverse[MAX_DINH][MAX_DINH];
    //Chuyển vị ma trận B
    for(int i=0;i<B.cols;i++){
        for(int j=0;j<B.rows;j++){
          B_tranverse[i][j]=B.M[j][i];
        }
    }
    Matrix result={};
    for(int i=0;i<A.rows;i++){
        for(int j=0;j<B.cols;j++){
         result.M[i][j]=cal_vector(A.M[i],B_tranverse[j],A.cols);
        }
    }
    result.rows=A.rows;
    result.cols=B.cols;
    //Chuẩn hóa phần tử 0,1
    for(int i=0;i<result.rows;i++){
        for(int j=0;j<result.cols;j++){
            if(result.M[i][j]>1) result.M[i][j]=1;
        }
    }
    return result;
}

Matrix sum_matrix(Matrix A, Matrix B){
    if(A.rows!=B.rows || A.cols != B.cols) return Matrix{};
    for(int i=0;i<A.rows;i++){
        for(int j=0;j<A.cols;j++){
            A.M[i][j]+=B.M[i][j];
            A.M[i][j]=(A.M[i][j]>1)?1:A.M[i][j];
        }
    }
    return A;
}

Matrix cal_mattrix_path(Matrix input){
    if(input.rows!=input.cols) return Matrix{};
    Matrix Path={},temp={};
    Path.rows= input.rows;
    Path.cols = input.cols;
    temp.rows= input.rows;
    temp.cols = input.cols;
    for(int i=0;i<input.rows;i++){
        for(int j=0;j<input.cols;j++){
            Path.M[i][j]=0;
            temp.M[i][j]=input.M[i][j];
        }
    }
    for(int i=0;i<input.rows;i++){
    Path=sum_matrix(Path,temp);
    temp=cal_mattrix(temp,input);
    }
    
    return Path;    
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
    Matrix Path = cal_mattrix_path(g.Mattrix_graph);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<Path.M[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}