#include <stdio.h>
int main(){
    int pe,r,run,mao;
    scanf("%d %d %d %d", &pe,&r,&run,&mao);
    if ((pe>=600 && r>=1000)||(run==1 && mao==1)){
        printf("Aprovado");
    }else{
        printf("Reprovado");
    }
    
    
}