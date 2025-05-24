#include <stdio.h>
#include <math.h>
int main(){
    int valor,meses,renda;
    scanf("%d %d %d",&valor,&meses,&renda);
    int parcela=valor/meses;
    if (parcela>(30*renda/100)){
        printf("Nao");
    }else{
        printf("Sim");
    }
    
}