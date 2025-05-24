#include <stdio.h>
int Fabio(int n, int m) {
    if (n < 3 || m < 3) {
        return 1;
    }
    
    if (n % 2 == 0 && m % 2 != 0) {
        return Fabio(n - 1, m) + 1;
    }
    
    if (n % 2 != 0 && m % 2 == 0) {
        return Fabio(n - 1, m - 2) + 2;
    }
    
    if (n % 2 == 0 && m % 2 == 0) {
        return Fabio(n - 2, m - 1) + 3;
    }
    
    if (n % 2 != 0 && m % 2 != 0) {
        return Fabio(n, m - 1) + 4;
    }

    return 0;
}

int main() {
    int n, m;
 
    scanf("%d", &n);
    scanf("%d", &m);
    
    int resultado = Fabio(n, m);
    printf("Fabio(%d, %d) = %d\n", n, m, resultado);
    
    return 0;
}
