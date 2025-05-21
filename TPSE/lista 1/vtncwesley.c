#include<stdio.h>

//(condição) ? caso verdade : caso falso;

#define is_upper(c) ((c >= 65 && c <= 90) ? 1 : 0)

int main(){
    char letra = 'u';
    printf("VAI TOMAR NO CU WESLEY :(\n");
    printf("%c\n", letra);
    printf("%d\n", letra);
    printf("%d\n", is_upper(letra));

    return 0;
}