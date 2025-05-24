#include<stdio.h>
int main(){
    int n,x,y;
    scanf("%d",&n);
    int vetor1[n],vetor2[n];
    for (int i = 0; i < n; i++){
        scanf("%d",&x);
        vetor1[i]=x;
    }
    for (int i = 0; i < n; i++){
        scanf("%d",&y);
        vetor2[i]=y;
    }
    int soma[n];
    for (int i = 0; i < n; i++){
        soma[i]=vetor1[i];
    }
    for (int i = 0; i < n; i++){
       soma[i]+=vetor2[n-1-i];
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", soma[i]);
    }
    
    
}