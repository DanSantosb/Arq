#include <stdio.h>

typedef struct {
    int dia;
    int mes;
    int ano;
} Data;

int calcular_idade(Data nascimento, Data atual) {
    int idade = atual.ano - nascimento.ano;

    if (atual.mes < nascimento.mes || (atual.mes == nascimento.mes && atual.dia < nascimento.dia)) {
        idade--;
    }

    return idade;
}

int main() {
    int n;
    scanf("%d", &n);
    
    Data pessoas[n];

    for (int i = 0; i < n; i++) {
        scanf("%d/%d/%d", &pessoas[i].dia, &pessoas[i].mes, &pessoas[i].ano);
    }

    Data data_atual;
    scanf("%d/%d/%d", &data_atual.dia, &data_atual.mes, &data_atual.ano);

    int maior_idade = 0;
    int idade;

    for (int i = 0; i < n; i++) {
        idade = calcular_idade(pessoas[i], data_atual);
        if (idade > maior_idade) {
            maior_idade = idade;
        }
    }

    printf("%d\n", maior_idade);

    return 0;
}
