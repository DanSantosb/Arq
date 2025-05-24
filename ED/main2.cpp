#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Aluno {
    string matricula;
    string nome;
    float notas[3];
};

// cria um aluno e le os dados dele, retorna o aluno lido
Aluno ler_aluno() {
    Aluno aluno;
    cout << "Digite o nome: ";
    getline(cin, aluno.nome);
    cout << "Digite a matricula: ";
    getline(cin, aluno.matricula);
    cout << "Digite as notas: ";
    cin >> aluno.notas[0] 
        >> aluno.notas[1]
        >> aluno.notas[2];
    cin.ignore();
    return aluno;
}

// imprime os dados do aluno passado por parametro
void imprime_aluno(Aluno aluno) {
    cout << "Nome: " << aluno.nome << '\n';
    cout << "Matricula: " << aluno.matricula << '\n';
    cout << "Notas: " << aluno.notas[0] << " " 
         << aluno.notas[1] << " " <<  aluno.notas[2] << "\n";
}

// calcula a media de um aluno e retorna
float calcula_media(Aluno aluno) {
    return (aluno.notas[0] + aluno.notas[1] + aluno.notas[2]) / 3.0;
}

int main() {
    const int MAX = 2;
    Aluno alunos[MAX]; // cria array de Alunos

    for(int i = 0; i < MAX; ++i) {
        cout << "----------------------------\n";
        cout << "Forneca os dados do aluno " << i << ":\n";
        alunos[i] = ler_aluno(); // ler os alunos
    }

    int i_best = 0; // essa variavel guarda o indice do aluno com a maior media

    for(int i = 1; i < MAX; ++i) {
        if(calcula_media(alunos[i]) > calcula_media(alunos[i_best])) {
            i_best = i;
        }
    }

    cout << "-------------------------------\n";
    cout << "Dados do aluno com maior media:\n";
    imprime_aluno(alunos[i_best]);
    cout << "Media: " << fixed << setprecision(2) << calcula_media(alunos[i_best]) << endl;
    
    return 0;
}