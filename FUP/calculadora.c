#include <stdio.h>
int main(){
    float n1,n2;
    char op;
    scanf("%f %f %c",&n1,&n2,&op);
    if (op=='+'){
        printf("%f", n1+n2);
    }else if (op=='-'){
        printf("%f", n1-n2);
    }else if (op=='*'){
        printf("%f", n1*n2);
    }else if (op=='/'){
        if (n2==0){
        printf("Operacao invalida");    
        }else{
        printf("%2.lf", n1/n2);
        }
    }else{
        printf("Operacao invalida");
    }
}    
    
