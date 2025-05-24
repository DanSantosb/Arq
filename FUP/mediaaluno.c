#include<stdio.h>
int main(){
    int a;
    float notas[a], ap1, soma=0;
    scanf("%d",&a);
    for (int i = 0; i < a; i++){
        scanf("%f",&ap1);
        notas[i]=ap1;
    }
    for (int i = 0; i < a; i++){
        soma+=notas[i];
    }
    float media= soma/a;
    int zero=0,qtd=0,dez=0;
    for (int i = 0; i < a; i++){
        if (notas[i]>=media){
            qtd++;
        }
        if (notas[i]==0){
            zero++;
        }
        if (notas[i]==10){
            dez++;
        }
        
    }
    printf("%d %.2f",qtd, media);
}