#include <stdio.h>
#include <math.h>
int main(){

    double lista [] = {42,68,35,1,70,25,79,59,63,65,6,46,82,28,62,92,96,43,28,37,92,5,3,54,93,83,22,17,19,96,48,27,72};
    double soma;
    for (int i = 0; i < 33; i++){
       if ((i+1)%2==0){
            printf("%f", lista[i]);
            soma += lista[i]/(i+2);
            printf("%d soma numero \n", i);
            printf("%lf \n",soma);
        }else{
            printf("%lf", lista[i]);
            soma += lista[i]/(i+3);
            printf("%d soma numero \n", i);
            printf("%lf \n",soma);      
            }
    }
    printf("%lf",soma);
} 