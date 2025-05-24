#include <iostream>
#include <string>
#include <iomanip>

struct Aluno {
    char nome[101];
    int matricula;
    char disciplina[121];
    double nota;
};

void lerAluno(Aluno &aluno) {
    std::cin.getline(aluno.nome, 101);
    std::cin >> aluno.matricula;
    std::cin.ignore();
    std::cin.getline(aluno.disciplina, 121);
    std::cin >> aluno.nota;
    std::cin.ignore();
}

void imprimirMaiorNota(const Aluno &aluno1, const Aluno &aluno2) {
    if (aluno1.nota > aluno2.nota) {
        std::cout << aluno1.nome <<" , " << aluno1.nota << "\n";
    } else if (aluno2.nota > aluno1.nota) {
        std::cout << aluno2.nome <<" , " << aluno2.nota << "\n";
    } else {
        std::cout << aluno1.nome << " e " << aluno2.nome <<" , "<<  aluno1.nota << "\n";
    }
}

int main() {
    Aluno aluno1, aluno2;

    lerAluno(aluno1);
    lerAluno(aluno2);

    std::cout << std::fixed << std::setprecision(1);
    imprimirMaiorNota(aluno1, aluno2);

    return 0;
}
