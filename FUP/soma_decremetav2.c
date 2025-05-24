#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,soma=0,x,x_anterior;
    scanf("%d",&n);
    for (int i = 1; i <=n; i++){
        scanf("%d",&x);
        if(x%2==1){
            if (i==1){
                soma=0;
            }else{
                int modulo_diferenca = abs(x - x_anterior);
                soma -= modulo_diferenca;
                  
            }    
        }else{
            soma=soma+x;
        }
    x_anterior = x;       
    }
    printf("%d", soma);
}

 
#include <stdio.h>
#include <stdlib.h>

int main() {
    int N, numero, somatorio = 0, numero_anterior;

    // Solicita ao usuário o número de entradas
    printf("Informe a quantidade de números (N): ");
    scanf("%d", &N);

    // Laço para receber os N números
    for (int i = 0; i < N; i++) {
        printf("Digite o %dº número: ", i + 1);
        scanf("%d", &numero);

        // Se o número for par, adiciona ao somatório
        if (numero % 2 == 0) {
            somatorio += numero;
        } else if (i > 0) { // Se for ímpar e não for o primeiro número
            int modulo_diferenca = abs(numero - numero_anterior);
            somatorio -= modulo_diferenca;
        }

        // Atualiza o número anterior
        numero_anterior = numero;
    }

    // Imprime o resultado do somatório
    printf("O valor do somatório é: %d\n", somatorio);

    return 0;
}
