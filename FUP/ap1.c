#include<stdio.h>
int main(){
    int n;
    int x,y;
    char op;
    scanf("%d",&n);

    int v1[n];
    for (int i = 0; i <n; i++){
        scanf("%d",&x);
        v1[i]=x;
    }
    int v2[n];
    for (int i = 0; i <n; i++){
        scanf("%d",&y);
        v2[i]=y;
    }
    scanf("%c",&op);
    int v3[n];
    if (op=='+'){
        for (int i = 0; i < n; i++){
            v3[i]= v1[i]+v2[i];
        }  
    }else if (op=='-'){
        for (int i = 0; i < n; i++){
            v3[i]= v1[i]-v2[i];
        }    
    }else if (op=='*'){
        for (int i = 0; i < n; i++){
            v3[i]= v1[i]*v2[i];
        }    
    }else if (op=='/'){
        for (int i = 0; i < n; i++){
            v3[i]= v1[i]/v2[i];
        }    
    }

    for (int i = 0; i < n; i++){
        printf("%d", v3[i]);
    }
}    

#include <stdio.h>

int main() {
    int n;
    int x, y;
    char op;

    scanf("%d", &n);

    int v1[n];
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        v1[i] = x;
    }

    int v2[n];
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &y);
        v2[i] = y;
    }

    while (getchar() != '\n');
    
    scanf("%c", &op);

    int v3[n];
    if (op == '+') {
        for (int i = 0; i < n; i++) {
            v3[i] = v1[i] + v2[i];
        }
    } else if (op == '-') {
        for (int i = 0; i < n; i++) {
            v3[i] = v1[i] - v2[i];
        }
    } else if (op == '*') {
        for (int i = 0; i < n; i++) {
            v3[i] = v1[i] * v2[i];
        }
    } else if (op == '/') {
        for (int i = 0; i < n; i++) {
            if (v2[i] != 0) { 
                v3[i] = v1[i] / v2[i];
            } else {
                printf("Erro: Divisão por zero\n");
                return 1;
            }
        }
    } else {
        printf("Operador inválido\n");
        return 1; 
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", v3[i]);
    }

    return 0;
}
