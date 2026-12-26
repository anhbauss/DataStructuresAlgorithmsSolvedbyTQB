#include<iostream>
#include<stdlib.h>
#include<stdio.h>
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
    Matrix temp;
    for(int i=0;i<input.rows;i++){
        for(int j=0;j<input.cols;j++){
            temp.M[i][j]=0;
        }
    }
    int 
    for(int i=0;i<input.rows;i++){
    
    }
    
}