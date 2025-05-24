#include<stdio.h>
int main(){
    int n,n1;
    scanf("%d", &n);
    int v1[n];
    int x,y;
    for (int i = 0; i < n; i++){
        scanf("%d",&x);
        v1[i]=x;
    }
    scanf("%d", &n1);
    int v2[n1];
    for (int z = 0; z < n1; z++){
        scanf("%d", &y);
        v2[z]=y;
    }
    int contido=1;
    for (int i = 0; i < n; i++){
        int encontrado=0;
        for (int z = 0; z < n1; z++){
            if (v1[i] == v2[z]) {
                encontrado = 1;
                break;
            }
        }if (!encontrado) {
            contido = 0;
            break;
        }
        
    }
    if (contido) {
        printf("Iguais\n");
    } else {
        printf("Diferentes\n");
    }

    return 0;
}

#include <stdio.h>

// Função para verificar se um elemento está no conjunto
int contains(int element, int *set, int size) {
    for (int i = 0; i < size; i++) {
        if (set[i] == element) {
            return 1;
        }
    }
    return 0;
}

// Função para verificar se dois conjuntos são iguais
int areSetsEqual(int *set1, int size1, int *set2, int size2) {
    for (int i = 0; i < size1; i++) {
        if (!contains(set1[i], set2, size2)) {
            return 0;
        }
    }
    for (int i = 0; i < size2; i++) {
        if (!contains(set2[i], set1, size1)) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n, n1;
    
    // Leitura do tamanho e elementos do primeiro conjunto
    scanf("%d", &n);
    int v1[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &v1[i]);
    }
    
    // Leitura do tamanho e elementos do segundo conjunto
    scanf("%d", &n1);
    int v2[n1];
    for (int z = 0; z < n1; z++) {
        scanf("%d", &v2[z]);
    }

    // Verificação se os dois conjuntos são iguais
    if (areSetsEqual(v1, n, v2, n1)) {
        printf("Iguais\n");
    } else {
        printf("Diferentes\n");
    }

    return 0;
}

