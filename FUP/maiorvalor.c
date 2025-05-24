//Implemente um programa que irá receber do usuário n números inteiros e determine o maior destes números e quantas vezes ele ocorre. 
#include<stdio.h>
int main(){
    int n = 0,x,lista[n],maior=0,evento=0;
    scanf("%d",&n);
    for (int i = 0; i < n; i++){
        scanf("%d",&x);
        lista[i]=x;
        if (x>maior){
            maior=x;
        }
    }
    for (int i = 0; i < n; i++){
        if (lista[i]==maior){
            evento++;
        }
    }
    printf("(%d,%d)",evento,maior);
}
 
 //#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int numeros[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &numeros[i]);
    }
    int maior = numeros[0];
    int ocorrencias = 1;
    
    for (int i = 1; i < n; i++) {
        if (numeros[i] > maior) {
            maior = numeros[i];
            ocorrencias = 1; 
        } else if (numeros[i] == maior) {
            ocorrencias++;
        }
    }
    printf("(%d,%d)", ocorrencias, maior);
    
    return 0;
}
