#include <stdio.h>
int main (){
    int n1;
    scanf("%d", &n1);
    if (n1%2==0){
        int p1,p2;
        scanf("%d %d",&p1,&p2);
        if (p1%2==0 && p2%2==0){
            printf("%d e um numero par e a soma dos numeros pares dar %d",n1,p1+p2);
        }else if (p1%2!=0 && p2%2==0){
            printf("%d e um numero par e a soma dos numeros pares dar %d", n1,p2);
        }else if (p1%2==0 && p2%2!=0){
            printf("%d e um numero par e a soma dos numeros pares dar %d", n1,p1);
        }else{
            printf("%d e um numero par e a soma dos numeros pares dar 0", n1);
        }
    }else{
        int i1,i2,i3;
        scanf("%d %d %d",&i1,&i2,&i3);
        if ((i1%2==0)&&(i2%2==0)&&(i3%2==0)){
            printf("%d e um numero impar e a soma dos numeros impares dar 0",n1);
        }else if ((i1%2==0)&&(i2%2==0)&&(i3%2!=0)){
            printf("%d e um numero impar e a soma dos numeros impares dar %d",n1,i3);
        }else if ((i1%2==0)&&(i2%2!=0)&&(i3%2==0)){
            printf("%d e um numero impar e a soma dos numeros impares dar %d",n1,i2);
        }else if ((i1%2!=0)&&(i2%2==0)&&(i3%2==0)){
            printf("%d e um numero impar e a soma dos numeros impares dar %d",n1,i1);
        }else if ((i1%2!=0)&&(i2%2!=0)&&(i3%2!=0)){
            printf("%d e um numero impar e a soma dos numeros impares dar %d",n1,i3+i2+i1);
        }else if ((i1%2!=0)&&(i2%2!=0)&&(i3%2==0)){
            printf("%d e um numero impar e a soma dos numeros impares dar %d",n1,i1+i2);
        }else if ((i1%2!=0)&&(i2%2==0)&&(i3%2!=0)){
            printf("%d e um numero impar e a soma dos numeros impares dar %d",n1,i1+i3);
        }else if ((i1%2==0)&&(i2%2!=0)&&(i3%2!=0)){
            printf("%d e um numero impar e a soma dos numeros impares dar %d",n1,i2+i3);
        }   
        
    }
    
} 
