#include<iostream>
#include<vector>
using namespace std;

void gerarTrianguloRecursivo(vector<int> &triangulo) {
    int n = triangulo.size();
    if (n == 1) {
        cout << "[" << triangulo[0] << "]" << endl;
        return;
    }

    vector<int> proximoNivel;
    for (int i = 0; i < n - 1; i++) {
        proximoNivel.push_back(triangulo[i] + triangulo[i + 1]);
    }

    gerarTrianguloRecursivo(proximoNivel);

    cout << "[";
    for (int i = 0; i < n; i++) {
        cout << triangulo[i];
        if (i < n - 1) cout << ", ";
    }
    cout << "]" << endl;
}

int main(){
    int tamanho_vetor;
    cin>>tamanho_vetor;

    vector<int>triangulo(tamanho_vetor);
    for (int i = 0; i < tamanho_vetor; i++){
        cin>>triangulo[i];
    }

    gerarTrianguloRecursivo(triangulo);
}





/*#include <iostream>
#include <vector>
using namespace std;

// Função para gerar o triângulo de números
void gerarTriangulo(vector<int> &vetor) {
    int n = vetor.size();
    vector<vector<int>> triangulo;

    // A primeira linha do triângulo é o próprio vetor original
    triangulo.push_back(vetor);

    // Gerar os próximos níveis do triângulo
    for (int i = n - 1; i > 0; i--) {
        vector<int> nivel;
        for (int j = 0; j < i; j++) {
            nivel.push_back(triangulo.back()[j] + triangulo.back()[j + 1]);
        }
        triangulo.push_back(nivel);
    }

    // Imprimir o triângulo de cima para baixo
    for (int i = triangulo.size() - 1; i >= 0; i--) {
        for (int j = 0; j < triangulo[i].size(); j++) {
            cout << triangulo[i][j];
            if (j < triangulo[i].size() - 1) cout << ", ";
        }
        cout << endl;
    }
}

int main() {
    int n;
    cout << "Digite o tamanho do vetor: ";
    cin >> n;

    vector<int> vetor(n);
    cout << "Digite os elementos do vetor separados por espaço: ";
    for (int i = 0; i < n; i++) {
        cin >> vetor[i];
    }

    cout << "Triângulo de números:" << endl;
    gerarTriangulo(vetor);

    return 0;
}*/
