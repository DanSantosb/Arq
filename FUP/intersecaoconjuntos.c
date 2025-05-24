#include<stdio.h>
int main(){
    int n=0,n1=0;
    scanf("%d", &n);
    int v1[n];
    int x=0,y=0;
    for (int i = 0; i < n; i++){
        scanf("%d",&x);
        v1[i]=x;
    }
    scanf("%d", &n1);
    int v2[n1];
   
    int w=0;
    if (n<n1){
        int w=n;
    }else{
       int w=n1;
    }
    int v3[w];

    for (int z = 0; z < n1; z++){
        scanf("%d", &y);
        v2[z]=y;
        for (int i = 0; i < n; i++){
            if (v1[i]==y){
                v3[i]=v1[i];   
            }
            
        }
        
    }
    
    for (int i = 0; i < w; i++){
        printf("%d ", v3[i]);
    }
    
    
}
// tentar conferir se assim q inserido o elemento Y se faz presente no primeiro vetor 

    //for (int i = 0; i <n; i++){
      //  for (int z = 0; z < n1; z++){
            
       // }
        
    //}
     #include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 100


bool estaNoVetor(int vetor[], size_t tamanho, int elemento) {
    for (size_t i = 0; i < tamanho; i++) {
        if (vetor[i] == elemento) {
            return true;
        }
    }
    return false;
}

int main() {
    int conjunto1[MAX_SIZE], conjunto2[MAX_SIZE];
    int interseccao[MAX_SIZE];
    size_t tamanho1, tamanho2, tamanhoInterseccao = 0;

    scanf("%zu", &tamanho1);
    for (size_t i = 0; i < tamanho1; i++) {
        scanf("%d", &conjunto1[i]);
    }
    scanf("%zu", &tamanho2);
    for (size_t i = 0; i < tamanho2; i++) {
        scanf("%d", &conjunto2[i]);
    }
    for (size_t i = 0; i < tamanho1; i++) {
        if (estaNoVetor(conjunto2, tamanho2, conjunto1[i])) {
            if (!estaNoVetor(interseccao, tamanhoInterseccao, conjunto1[i])) {
                interseccao[tamanhoInterseccao++] = conjunto1[i];
            }
        }
    }
    for (size_t i = 0; i < tamanhoInterseccao; i++) {
        printf("%d ", interseccao[i]);
    }
    printf("\n");

    return 0;
}
