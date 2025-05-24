#include <iostream>
#include <string>
using namespace std;

// Uma struct pode ter funcoes dentro dela.
struct Aluno {
    string matricula;
    string nome;
    float notas[3];

    void print() {
        cout << matricula << "," << nome << ","
             << notas[0] << "," << notas[1] << "," << notas[2] << endl;
    }

    float media() {
        return (notas[0] + notas[1] + notas[2]) / 3.0;
    }
};

int main() {
    Aluno ricardo {"1234", "ricardo", 10.0, 7.0, 7.5};
    ricardo.print();
    cout << "Media: " << ricardo.media() << endl;
}