#include <stdio.h>
int main(){
    float angulo1,angulo2,angulo3,angulo4;
    int l1,l2,l3,l4;
    float d1,d2;

    scanf("%2.f %2.f %2.f %2.f", &angulo1,&angulo2,&angulo3,&angulo4);
    scanf("%d %d %d %d",&l1,&l2,&l3,&l4);
    scanf("%2.f %2.f",&d1,&d2);
    
    if (l1==l2 && l2==l3 && angulo1==angulo2 && angulo2==angulo3)
    {
        printf("Quadrado");
    }else if (angulo1==angulo2 && angulo2==angulo3)
    {
        printf("Retangulo");
    }else
    {
        printf("Losango");
    }
    
    
    

}