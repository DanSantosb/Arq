#include<stdio.h>
int main(){
    int n,v;
    scanf("%d",&n);
    int lista[n];
    for (int i = 0; i < n; i++){
        scanf("%d",&v);
        lista[i]=v;
    }
    int maior=lista[0];
    int eventos=0;
    for (int i = 0; i < n; i++) {
        if (lista[i] > maior) {
            maior = lista[i];
            eventos = 1; 
        }
    }
    for (int i = 0; i < n; i++){
        if(lista[i] == maior){
            eventos++;
        }
    }
    int menor=lista[0];
    int ocorencia=0;
    int x=maior;
    for (int i = 0; i < n; i++){
        if (lista[i]<x){
            x=lista[i];
        }    
    }
    for (int i = 0; i < n; i++){
        if(lista[i]==x){
            ocorencia++;
        }
    }
    menor=x;
    printf("(%d,%d) (%d,%d)", ocorencia,menor,eventos,maior);
    
}

//#include <stdio.h>

int main() {
    int n, i, num;
    int maior, menor;
    int contMaior = 0, contMenor = 0;

    printf("Quantos números você vai inserir? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Número inválido de entradas.\n");
        return 1;
    }

    printf("Digite o número 1: ");
    scanf("%d", &num);
    maior = menor = num;
    contMaior = contMenor = 1;

    for (i = 1; i < n; i++) {
        scanf("%d", &num);

        if (num > maior) {
            maior = num;
            contMaior = 1;
        } else if (num == maior) {
            contMaior++;
        }

        if (num < menor) {
            menor = num;
            contMenor = 1;
        } else if (num == menor) {
            contMenor++;
        }
    }

    printf("Maior número: %d (ocorre %d vezes)\n", maior, contMaior);
    printf("Menor número: %d (ocorre %d vezes)\n", menor, contMenor);

    return 0;
}
