#include<stdio.h>
int main(){
    int x,y,z,soma=0;
    scanf("%d %d",&x,&y);
    for (int i = x; i <=y; i++){
        soma=soma+i;
    }
    printf("%d", soma);
    
}