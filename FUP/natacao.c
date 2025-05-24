#include<stdio.h>
int main(){
    int n1;
    scanf("%d",&n1);
 if (n1 <= 3) {
        printf("Categoria: FRALDA");
    } else if (n1 <= 5) {
        printf("Categoria: BABY");
    } else if (n1<= 7) {
        printf("Categoria: KID");
    } else if (n1<= 12) {
        printf("Categoria: JUVENIL");
    } else if (n1 <= 19) {
        printf("Categoria: JOVEM");
    } else {
        printf("Categoria: NAO PERMITIDO");
    }

    return 0;
}