#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct aluno{
    int matricula;
    char nome[101];
    double media;
};

int main(){
    int n;
    int matricula_buscada;
    cin>>n;

    aluno vetor[n];
    for (int i = 0; i < n; i++){
        cin >> vetor[i].matricula;
        cin.ignore();
        cin.getline(vetor[i].nome, 101);
        cin >> vetor[i].media;
    }
    
    cin>>matricula_buscada;

    bool achada=false;
    for (int i = 0; i < n; i++){
        if (vetor[i].matricula == matricula_buscada){
            cout << vetor[i].nome <<endl;
            cout << vetor[i].media <<endl;
            achada=true;
            break;
        }                 
    }
    if (!achada){
        cout<<"NAO ENCONTRADA"<<endl;
    }
    
    return 0;
}