#include<stdio.h>
int PA(int elm1,int r,int n){
    int t=1;
    t=elm1+(n-1)*r;
    return t;
}
int main(){
    int elm1,r,n,resultado;
    scanf("%d %d %d", &elm1,&r,&n);
    resultado=PA(elm1,r,n);
    printf("%d", resultado);
}