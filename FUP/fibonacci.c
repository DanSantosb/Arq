#include <stdio.h>

int main() {
    int N;

    // Solicitação de entrada do usuário
    printf("Digite o número de termos da sequência de Fibonacci a serem exibidos: ");
    scanf("%d", &N);

    // Inicialização dos primeiros dois termos da sequência de Fibonacci
    int termo1 = 0, termo2 = 1;

    // Impressão dos primeiros N termos da sequência de Fibonacci usando um laço while
    printf("Os primeiros %d termos da sequência de Fibonacci são:\n", N);
    int contador = 0;
    while (contador < N) {
        printf("%d ", termo1);
        int termoAtual = termo1 + termo2;
        termo1 = termo2;
        termo2 = termoAtual;
        contador++;
    }

    printf("\n");

    return 0;
}
