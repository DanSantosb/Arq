#include <iostream>
#include <string>
#include <vector>

struct Pessoa {
    std::string nome;
    int idade;
    char sexo;
};

int main() {
    int n;
    std::cin >> n;

    std::vector<Pessoa> pessoas(n);

    for (int i = 0; i < n; i++) {
        std::cin >> pessoas[i].nome >> pessoas[i].idade >> pessoas[i].sexo;
    }

    std::string mulherMaisIdosa = "nao tem mulher";
    int maiorIdade = -1;

    for (const auto& pessoa : pessoas) {
        if (pessoa.sexo == 'f' && pessoa.idade > maiorIdade) {
            maiorIdade = pessoa.idade;
            mulherMaisIdosa = pessoa.nome;
        }
    }

    std::cout << mulherMaisIdosa << std::endl;

    return 0;
}

    