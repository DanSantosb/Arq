#include <stdio.h>

int main() {
    int numero, cont=0;
    printf("Digite um numero: ");
    scanf("%d", &numero);
    int i = 0;
    printf("Numeros pares ate %d:\n", numero);
    while (i != numero) {
        if (numero<=0){
            if (i%2==0){
               printf("%d ", i);
               cont++;
            }
            i -= 1;
        }else{
            if (i%2==0){
                printf("%d ", i);
                cont++;
            }
            i += 1;
        }
     }
    printf("\n");
    printf("%d\n", cont);
    return 0;
}