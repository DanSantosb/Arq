#include <stdio.h>
int main(){
    float soma=0;
    int n,i;
    for ( i = 1; i <=21; i++){
        scanf("%d",&n);
        soma= soma +n;
    }printf("%2f", soma/21);
    
}