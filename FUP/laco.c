#include<stdio.h>
int soma(int num1, int num2){
    return num1 + num2;
}

int main(){
    int num1, num2;
    scanf("%d %d",&num1, &num2);
    
    printf("%d\n", par(num1));    
}

int par(int n){
    if(n % 2 == 0){
        return 1;
    }
    return 0;
}
