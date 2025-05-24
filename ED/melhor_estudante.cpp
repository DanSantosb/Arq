#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct estudante {
    string nome;
    double nota1, nota2, nota3;
    double media;
};

void media(estudante *aluno) {
    aluno->media = (aluno->nota1 + aluno->nota2 + aluno->nota3)/3;
}

int main() {
    int n;
    cin >> n;
    cin.ignore();

    vector<estudante> dados(n);
    for (int i = 0; i < n; i++) {
        getline(cin, dados[i].nome);
        cin >> dados[i].nota1 >> dados[i].nota2 >> dados[i].nota3;
        cin.ignore();

        media(&dados[i]);
    }

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n-1; j++){
            if (dados[j].media<dados[j+1].media){
                estudante aux = dados[j];
                dados[j]=dados[j+1];
                dados[j+1]=aux;
            }
            
            
        }
        
    }
    
    int posicao=0;
    for (int i = 0; i < n; i++) {
        cout <<posicao<<": "<< dados[i].nome<<endl;
        cout <<"   Media: " <<fixed<<setprecision(2)<< dados[i].media <<endl;
        cout <<"   N1: "<<dados[i].nota1<<", "<< "N2: "<<dados[i].nota2<<", "<<"N3: "<<dados[i].nota3<<endl;
        posicao++;
    }

    return 0;
}
