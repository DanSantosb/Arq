#include <stdio.h>
int main(){
    float soma=0;
    int n,i,x;
    scanf("%d",&x);
    for ( i = 1; i <= x; i++){
        scanf("%d",&n);
        soma= soma +n;
    }printf("%2f", soma/x);
    
}
