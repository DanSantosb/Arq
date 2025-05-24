#include<stdio.h>
float PA(float elm1,float r, int n){
    return elm1+(n-1)*r;
}
int SOMA(float elm1,float elmn,int n){
    return (n*(elm1+elmn))/2;
}
int main(){
    float elm1,r,elmn,resultado;
    int n;
    scanf("%f %f %d",&elm1,&r,&n);
    elmn=PA(elm1,r,n);
    resultado=SOMA(elm1,elmn,n);
    printf("%2.f", resultado);
}

