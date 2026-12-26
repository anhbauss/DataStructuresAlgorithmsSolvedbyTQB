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
     temp = &(g->Mattrix_graph[0][0]);
     temp += u*MAX_DINH;
     temp += v;
     *temp = value;
     return;
}

void print_graph(Graph* g){
    int i=0,j=0;
    if(g==nullptr) return;
    for(i=0;i<g->so_dinh;i++){
        for(j=0;j<g->so_dinh;j++){
            cout<<g->Mattrix_graph[i][j]<<" ";
        }
        cout<<endl;
    }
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
    int B_tranverse[MAX_DINH][MAX_DINH];
    for(int i=0;i<B.cols;i++){
        for(int j=0;j<B.rows;j++){
          B_tranverse[i][j]=B.M[j][i];
        }
    }
    Matrix result;
    for(int i=0;i<A.cols;i++){
        for(int j=0;j<B.cols;j++){
         result.M[i][j]=cal_vector(A.M[i],B_tranverse[j],A.rows);
        }
    }
    result.rows=A.rows;
    result.cols=B.cols;
    //Chuẩn hóa phần tử 0,1
    for(int i=0;i<result.cols;i++){
        for(int j=0;j<result.rows;j++){
            if(result.M[i][j]>1) result.M[i][j]=1;
        }
    }
    return result;
}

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
Matrix sum_matrix(Matrix A, Matrix B){
    if(A.rows!=B.rows || A.cols != B.cols) return NULL;
    for(int i=0;i<A.rows;i++){
        for(int j=0;j<A.cols;j++){
            A.M[i][j]+=B.M[i][j];
            (A.M[i][j]>1)?1:A.M[i][j];
        }
    }
    return A;
}

Matrix cal_mattrix_path(Matrix input){
    if(input.rows!=input.cols) return nullptr;
    Matrix Path,temp;
    for(int i=0;i<input.rows;i++){
        for(int j=0;j<input.cols;j++){
            Path.M[i][j]=0;
            temp.M[i][j]=input.M[i][j];
        }
    }
    for(int i=0;i<input.rows;i++){
    sum_matrix(Path,temp);
    temp=cal_mattrix(temp,input);
    }
    Path.rows= input.rows;
    Path.cols = input.cols;
    return Path;    
}


