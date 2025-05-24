int busca(int vetor1[], int n, int chave){
    for (int i = 0; i < n; i++){
        if (vetor1[i] == chave){
            return i;
        }
    }
    return -1;
}
#include<stdio.h>
int main(){
    int n,x;
    scanf("%d",&n);
    int vetor1[n];
    for (int i = 0; i < n; i++){
        scanf("%d",&x);
        vetor1[i]=x;
    }

    int chave;
    scanf("%d",&chave);
    int resposta= busca(vetor1,n,chave);
    if (resposta!= -1)
    {
        printf("%d",resposta);
    }else{
        printf("-1");
    }   
}
