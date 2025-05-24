#include <stdio.h>

int main() {
    double n1, n2, n3;
    scanf("%lf %lf %lf", &n1, &n2, &n3);

    if ((n1 + n2 + n3) / 3 >= 7) {
        printf("Aprovado");
    } else if ((n1 + n2 + n3) / 3 > 5 && n3 >= 7) {
        printf("Aprovado");
    } else {
        if (n1 >= n2 && n1 >= n3 && n2 >= n3) {
            if (n1 - n3 <= 3) {
                printf("Aprovado");
            }else{
                printf("Reprovado");
            }
        } else if (n1 >= n2 && n1 >= n3 && n3 >= n2) {
            if (n1 - n2 <= 3) {
                printf("Aprovado");
            }else{
                printf("Reprovado");
            }
        } else if (n2 >= n1 && n2 >= n3 && n3 >= n1) {
            if (n2 - n1 <= 3) {
                printf("Aprovado");
            }else{
                printf("Reprovado");
            }
        } else if (n2 >= n1 && n2 >= n3 && n1 >= n3) {
            if (n2 - n3 <= 3) {
                printf("Aprovado");
            }else{
                printf("Reprovado");
            }
        } else if (n3 >= n2 && n3 >= n1 && n2 >= n1) {
            if (n3 - n1 <= 3) {
                printf("Aprovado");
            }else{
                printf("Reprovado");
            }
        } else if (n3 >= n2 && n3 >= n1 && n1 >= n2) {
            if (n3 - n2 <= 3) {
                printf("Aprovado");
            }else{
                printf("Reprovado");
            }
        }
    }
    return 0;
}
