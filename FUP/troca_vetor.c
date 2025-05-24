#include<stdio.h>
int main(){
    int n,x,y;
    scanf("%d",&n);
    int vetor2[n];
    int vetor1[n];
    for (int i = 0; i < n; i++){
        scanf("%d",&x);
        vetor1[i]=x;
    }
    for (int i = 0; i < n; i++){
        scanf("%d",&y);
        vetor2[i]=y;
    }
    int troca[n];
    for (int i = 0; i < n; i+=2){
        troca[i]=vetor1[i];
        vetor1[i]=vetor2[i];
        vetor2[i]=troca[i];
    }
    for (int i = 0; i < n; i++){
        printf("%d ",vetor1[i]);
    }
    printf("\n");
    for (int i = 0; i < n; i++){
        printf("%d ",vetor2[i]);
    }
    
    
}