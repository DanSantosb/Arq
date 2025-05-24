#include <stdio.h>
#include <math.h>

typedef struct {
    float b;
    float h;
} retangulo;

double retangulo_Area(retangulo v1) {
    return v1.b * v1.h;
}

double retangulo_perimetro(retangulo v1) {
    return 2 * v1.b + 2 * v1.h;
}

double retangulo_diagonal(retangulo v1) {
    return sqrt(v1.b * v1.b + v1.h * v1.h);
}

int main() {
    int n;
    scanf("%d", &n);

    retangulo retangulos[n];
    for (int i = 0; i < n; i++) {
        scanf("%f %f", &retangulos[i].b, &retangulos[i].h);
    }

    int maior_area_index = 0;
    double maior_area = retangulo_Area(retangulos[0]);

    for (int i = 1; i < n; i++) {
        double area_atual = retangulo_Area(retangulos[i]);
        if (area_atual > maior_area) {
            maior_area = area_atual;
            maior_area_index = i;
        }
    }

    retangulo maior_retangulo = retangulos[maior_area_index];

    double perimetro = retangulo_perimetro(maior_retangulo);
    double diagonal = retangulo_diagonal(maior_retangulo);

    printf("Retangulo: %.2f %.2f\n", maior_retangulo.b, maior_retangulo.h);
    printf("Area = %.2f\n", maior_area);
    printf("Perimetro = %.2f\n", perimetro);
    printf("Diagonal = %.2f\n", diagonal);

    return 0;
}
