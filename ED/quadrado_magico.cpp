#include <iostream>
#include <vector>

int main() {
    std::vector<std::vector<int>> matriz(3, std::vector<int>(3));
    
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            std::cin >> matriz[i][j];
        }
    }

    int somaMagica = matriz[0][0] + matriz[0][1] + matriz[0][2];

    for (int i = 1; i < 3; i++) {
        int somaLinha = matriz[i][0] + matriz[i][1] + matriz[i][2];
        if (somaLinha != somaMagica) {
            std::cout << "nao" << std::endl;
            return 0;
        }
    }

    for (int j = 0; j < 3; j++) {
        int somaColuna = matriz[0][j] + matriz[1][j] + matriz[2][j];
        if (somaColuna != somaMagica) {
            std::cout << "nao" << std::endl;
            return 0;
        }
    }

    int somaDiagonalPrincipal = matriz[0][0] + matriz[1][1] + matriz[2][2];
    if (somaDiagonalPrincipal != somaMagica) {
        std::cout << "nao" << std::endl;
        return 0;
    }

    int somaDiagonalSecundaria = matriz[0][2] + matriz[1][1] + matriz[2][0];
    if (somaDiagonalSecundaria != somaMagica) {
        std::cout << "nao" << std::endl;
        return 0;
    }

    std::cout << "sim" << std::endl;
    return 0;
}
