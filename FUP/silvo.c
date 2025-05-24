#include <stdio.h>
int main(){
    float valor,ch1,ch2;
    scanf("%f %f %f",&valor,&ch1,&ch2);
    if ((valor-ch1)==(valor-ch2)){
        printf("empate");}
    else if (valor-ch1<0 && valor-ch2<0){
        (valor-ch1)*(-1);
        (valor-ch2)*(-1);
        if (valor-ch1>valor-ch2){
            printf("primeiro");
        }else{
            printf("segundo");}
    }else if (valor-ch1<0){
        (valor-ch1)*(-1);
         if (valor-ch1>valor-ch2){
            printf("primeiro");
        }else{
            printf("segundo");}
    }else if (valor-ch2<0){
        (valor-ch2)*(-1);
        if (valor-ch1>valor-ch2){
            printf("primeiro");
        }else{
            printf("segundo");}
    }else if (valor-ch1>valor-ch2){
        printf("primeiro");
    }else if (valor-ch1<valor-ch2){
        printf("segundo");}
   
}

#include <stdio.h>
#include <math.h> 
int main() {
    double valor,chute1,chute2;
    scanf("%lf %lf %lf", &valor,&chute1,&chute2);
    double distancia_jogador1 = fabs(valor - chute1);
    double distancia_jogador2 = fabs(valor - chute2);
    if (distancia_jogador1 < distancia_jogador2) {
        printf("primeiro");
    } else if (distancia_jogador1 > distancia_jogador2) {
        printf("segundo");
    } else {
        printf("empate");
    }

    return 0;
}
