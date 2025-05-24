#include <stdio.h>
int main(){
    char frase[100], letra;

    fgets(frase, 100, stdin);
    scanf(" %c", &letra);
    
    int cont=0;

    for (int i = 0; i < 100 ; i++){
        if ("\n"){
            break;
        }
        if (letra==frase){
            cont++;
        }
        
    }
    printf("%d", cont);
    
}