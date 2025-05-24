#include <stdio.h>
#include <stdlib.h> 
int main() {
    int N;
    scanf("%d", &N);
    int soma = 0,numero_atual,numero_anterior;
    for (int i = 0; i < N; i++){
        scanf("%d", &numero_atual);
        if (i > 0 && numero_atual % 2 != 0){
            int diferenca_absoluta = abs(numero_atual - numero_anterior);
            soma -= diferenca_absoluta;
        } else if (numero_atual % 2 == 0){
            soma += numero_atual;
        }
        numero_anterior = numero_atual;
    }
    printf("%d\n", soma);

    return 0;
}
