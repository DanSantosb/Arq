// add um vetor pra armazenar o return 2 e dps chegar a quantidade de 2 corresponde com o tamanho o primeiro vetor.
#include<stdio.h>
int main(){
    int a,b;
    scanf("%d",&a);
    int v1[a];
    int x,y;
    for (int z = 0; z < a; z++){
        scanf("%d",&x);
        v1[z]=x;
    }
    scanf("%d",&b);
    int v2[b];
    for (int i = 0; i <b; i++){
        scanf("%d",&y);
        v2[i]=y;
    }

    int cont=0;
    int v3[a];

    for (int i = 0; i < b; i++){
        for (int z = 0; z < a; z++){
            if (v2[i] == v1[z]){
                cont++;
            }
        }   
    }

    if (cont==a)//compara a quantidade de vezes q os elementos de v1 estavam presentes em v2 e compara com o tamanho do primeiro vetor
    {
        printf("Contido");
    }else{
        printf("Nao contido");
    }   

}

#include <stdio.h>

int main() {
    int a, b;
    
    // Leitura do tamanho e elementos do primeiro conjunto
    scanf("%d", &a);
    int v1[a];
    for (int z = 0; z < a; z++) {
        scanf("%d", &v1[z]);
    }
    
    // Leitura do tamanho e elementos do segundo conjunto
    scanf("%d", &b);
    int v2[b];
    for (int i = 0; i < b; i++) {
        scanf("%d", &v2[i]);
    }

    // Verificação se o primeiro conjunto está contido no segundo
    int contido = 1; // Assume que está contido
    for (int i = 0; i < a; i++) {
        int encontrado = 0; // Marca se o elemento v1[i] foi encontrado em v2
        for (int j = 0; j < b; j++) {
            if (v1[i] == v2[j]) {
                encontrado = 1;
                break; // Elemento encontrado, não precisa continuar procurando
            }
        }
        if (!encontrado) {
            contido = 0; // Se qualquer elemento de v1 não estiver em v2, então não está contido
            break;
        }
    }

    // Resultado final
    if (contido) {
        printf("Contido\n");
    } else {
        printf("Nao contido\n");
    }

    return 0;
}
