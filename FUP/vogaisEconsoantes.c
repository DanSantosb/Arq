#include<stdio.h>
#include<ctype.h>
void codifica(char* frase) {
    for (int i = 0; frase[i] != '\0'; i++) {
        char ch = tolower(frase[i]);
        
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            frase[i] = 'v';
        } else if (isalpha(ch)) {
            frase[i] = 'c';
        }
    }
}
int main(){
    char palavra[51];
    fgets(palavra,51,stdin);
     codifica(palavra);
    
    printf("Frase codificada: %s\n", palavra);
    
    return 0;
    
}


