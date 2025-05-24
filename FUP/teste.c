#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    // Declaração de variáveis
    int valores[N];
    int maior_sequencia = 1;
    int sequencia_atual = 1;

    // Entrada dos valores sorteados
    for (int i = 0; i < N; i++) {
        scanf("%d", &valores[i]);
    }

    // Verificação do tamanho da maior sequência de valores iguais
    for (int i = 1; i < N; i++) {
        if (valores[i] == valores[i - 1]) {
            sequencia_atual++;
        } else {
            if (sequencia_atual > maior_sequencia) {
                maior_sequencia = sequencia_atual;
            }
            sequencia_atual = 1;
        }
    }

    // Verificação adicional para o último número
    if (sequencia_atual > maior_sequencia) {
        maior_sequencia = sequencia_atual;
    }

    printf("%d\n", maior_sequencia);

    return 0;
}


