#include <stdio.h>
#include <string.h>

void inverterPalavra(char *inicio, char *fim) {
    while (inicio < fim) {
        char temp = *inicio;
        *inicio = *fim;
        *fim = temp;
        inicio++;
        fim--;
    }
}
int main() {
    char frase[201];
    fgets(frase, sizeof(frase), stdin);

    frase[strcspn(frase, "\n")] = '\0';

    int comprimento = strlen(frase);
    char *inicio = frase;
    char *fim = frase;

    while (*fim != '\0') {
        if (*fim == ' ') {
            inverterPalavra(inicio, fim - 1);
            inicio = fim + 1;
        }
        fim++;
    }inverterPalavra(inicio, fim - 1);

    printf(" %s\n", frase);

    return 0;
}
