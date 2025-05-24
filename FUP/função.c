#include<stdio.h>
int pontencia(int x,int y){
    int P=1;
    for (int i = 0; i < y; i++){
        P*=x;
    } 
    return P;  
}  
int main(){
    int x,y,total;
    scanf("%d %d",&x,&y);
    total=pontencia(x,y);
    printf("A potencia %d elevada a %d e igual a %d", x,y,total);
}