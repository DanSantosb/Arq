#include <stdio.h>
int main(){
    int n,i,somaI=0,somaP=0;
    for (i = 1; i <= 70; i++){
        scanf("%d",&n);
        if (i%2==0){
            somaP= somaP +n;
        }else{
            somaI= somaI+n;
        }
    }
    printf("%d %d",somaP, somaI);
}