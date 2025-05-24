#include<stdio.h>
int main(){
    int n,x,soma=0;
    scanf("%d",&n);
    for (int i = 1; i <=n; i++){
        scanf("%d",&x);
        if (x%2==0){
            soma= soma+x;
        }else{
            soma=soma-x;
        }
    }
    printf("%d", soma);
}