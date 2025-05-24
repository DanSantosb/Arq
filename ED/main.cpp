#include <iostream>
#include <string>

using namespace std;

struct Aluno {
    string matricula;
    string nome;
    float notas[3];
};

int main() {
    Aluno alunos[5];

    for(int i = 0; i <= 2; ++i) {
        cout << "Digite o nome: ";
        getline(cin, alunos[i].nome);
        cout << "Digite a matricula: ";
        getline(cin, alunos[i].matricula);
        cout << "Digite as notas: ";
        cin >> alunos[i].notas[0] 
            >> alunos[i].notas[1]
            >> alunos[i].notas[2];
        cin.ignore();
    }

    for(int i = 0; i <= 2; ++i) {
        cout << "Nome: " << alunos[i].nome << '\n';
        cout << "Matricula: " << alunos[i].matricula << '\n';
        cout << "Notas: " << alunos[i].notas[0] << " " 
             << alunos[i].notas[1] << " " <<  alunos[i].notas[2] << "\n";
    }
}




