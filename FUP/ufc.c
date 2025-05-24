#include<stdio.h>
int main(){
    double n1,n2,n3,af;
    scanf("%lf %lf %lf",&n1,&n2,&n3); 
    scanf("%lf",&af);
    double med=(n1+n2+n3)/3;
    if (med<4){
        printf("Reprovado");
    }else if (med>=7){
        printf("Aprovado");
    }else{
        if (af>=4){
            if ((af+med)/2 >=5){
                printf("Aprovado");
            }else{
                printf("Reprovado");
            }
        }else{
            printf("Reprovado");
        }
    
    }
    
}