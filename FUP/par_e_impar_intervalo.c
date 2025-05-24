#include<stdio.h>
int main(){
    int x,y,somaI=0,somaP=0;
    scanf("%d %d",&x,&y);
    for (int i = x; i <=y; i++){
        if (i%2==0){
            somaP=somaP+i;
        }else{
            somaI=somaI+i;
        }   
    }
    printf("%d %d", somaP, somaI);
}