#include<iostream>
using namespace std;

void preencheVector(int *A, int n){
    for (int i = 0; i < n; i++){
        cin>>A[i];
    }
    
}
void imprimeVector(int *A, int n){
    for (int i = 0; i < n; i++){
        cout<<A[i];
    }
}
int main(){
    int n;
    cin>>n;

    int *vetor= new int[n];//aloca um vector de tamanho n

    preencheVector(vetor, n);

    imprimeVector(vetor, n);
}