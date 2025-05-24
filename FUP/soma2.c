#include <stdio.h>
#include <string.h>

int main() {
    char palavra[101];
    fgets(palavra, 101, stdin);

    int numerologia = 0;
    int len = strlen(palavra);

    // Remover o caractere de nova linha, se houver
    if (palavra[len - 1] == '\n') {
        palavra[len - 1] = '\0';
        len--;  // Reduzir o comprimento da string
    }

    for (int i = 0; i < len; i++) {
        if (palavra[i] == 'A' || palavra[i] == 'J' || palavra[i] == 'S') {
            numerologia += 1;
        } else if (palavra[i] == 'B' || palavra[i] == 'K' || palavra[i] == 'T') {
            numerologia += 2;
        } else if (palavra[i] == 'C' || palavra[i] == 'L' || palavra[i] == 'U') {
            numerologia += 3;
        } else if (palavra[i] == 'D' || palavra[i] == 'M' || palavra[i] == 'V') {
            numerologia += 4;
        } else if (palavra[i] == 'E' || palavra[i] == 'N' || palavra[i] == 'W') {
            numerologia += 5;
        } else if (palavra[i] == 'F' || palavra[i] == 'O' || palavra[i] == 'X') {
            numerologia += 6;
        } else if (palavra[i] == 'G' || palavra[i] == 'P' || palavra[i] == 'Y') {
            numerologia += 7;
        } else if (palavra[i] == 'H' || palavra[i] == 'Q' || palavra[i] == 'Z') {
            numerologia += 8;
        } else if (palavra[i] == 'I' || palavra[i] == 'R') {
            numerologia += 9;
        }
    }

    printf("%d\n", numerologia);

    return 0;
}

