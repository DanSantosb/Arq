#include<iostream>
#include<string>
using namespace std;

struct Aluno{
    char nome[81];
    int matricula;
    char disciplina[121];
    double nota;
};

void LerAluno(Aluno &aluno){
    cin.getline(aluno.nome, 81);
    cin >> aluno.matricula;
    cin.ignore();
    cin.getline(aluno.disciplina, 121);
    cin >> aluno.nota;
    cin.ignore();
}

void aprovacao(const Aluno &aluno1){
    if (aluno1.nota>=7){
        cout<<aluno1.nome<<" aprovado(a) em "<<aluno1.disciplina<<"\n";
    }else{ 
        cout<<aluno1.nome<<" reprovado(a) em "<<aluno1.disciplina<<"\n";
    }
}

int main() {
    Aluno aluno1;

    LerAluno(aluno1);

    aprovacao(aluno1); 

    return 0;
}