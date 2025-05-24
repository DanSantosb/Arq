#include <stdio.h>
int main (){
    int valor;
    scanf("%d", &valor);
    if (valor<324){
        printf("Extrema pobreza");
    }else if (valor<648){
        
        printf("Pobre");
    }else if (valor<1164){
    printf("Vulneravel");
    }else if (valor<1764){
    printf("Baixa classe media");
    }else if (valor<2564){
    printf("Media classe media");
    }else if (valor<4076){
    printf("Alta classe media");
    }else if (valor<9920){
    printf("Baixa classe alta");
    }else{
    printf("Alta classe alta");
    }
}

    

    
    
    
    
    
    
