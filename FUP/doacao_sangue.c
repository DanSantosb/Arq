#include <stdio.h>
int main(){
    double kg,idade,comido,dodoi;
    scanf("%lf %lf %lf %lf",&kg,&idade,&comido,&dodoi);
    if ((kg>=50) && (16<=idade) && (idade<=69) && (comido==1) && (dodoi==0)){
        printf("Esta Apto");
    }else{
        printf("Nao Esta Apto");
    }
    
    
}