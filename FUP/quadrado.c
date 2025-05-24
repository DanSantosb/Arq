#include <stdio.h>

int main() {
    int numero, i = 1;

    // Solicitação de entrada do usuário
    printf("Digite um número: ");
    scanf("%d", &numero);

    // Inicialização da variável que indica se o número é um quadrado perfeito
    int quadrado_perfeito = 0;

    // Verificação se o número é um quadrado perfeito usando um laço do-while
    do {
        if (i * i == numero) {
            quadrado_perfeito = 1;
            break; // Termina o loop se encontrarmos um quadrado perfeito
        }
        i++;
    } while (i <= numero / 2);

    // Impressão do resultado
    if (quadrado_perfeito) {
        printf("%d é um quadrado perfeito.\n", numero);
    } else {
        printf("%d não é um quadrado perfeito.\n", numero);
    }

    return 0;
}
