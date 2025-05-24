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
    retangulo retangulo1;
    scanf("%f %f", &retangulo1.b, &retangulo1.h);

    double area = retangulo_Area(retangulo1);
    double perimetro = retangulo_perimetro(retangulo1);
    double diagonal = retangulo_diagonal(retangulo1);

    printf("Área: %.2f\n", area);
    printf("Perímetro: %.2f\n", perimetro);
    printf("Diagonal: %.2f\n", diagonal);

    return 0;
}
