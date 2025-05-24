#include<stdio.h>
int main(){
    int n;
    char op;
    scanf("%c %d",&op,&n);
    if (op=='+'){
        printf("Tabuada da Soma do %d\n", n);
        for (int i = 1; i <=10; i++)
        printf("%d + %d = %d\n",n,i,n+i);
    }else{
        printf("Tabuada da Multiplicacao do %d\n", n);
        for (int i = 1; i <=10; i++)
        printf("%d * %d = %d\n",n,i,n*i);
    }
    
    
}