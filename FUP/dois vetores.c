#include<stdio.h>
void somavetores(int vetor1[], int vetor2[], int vetro3[],int n){
    for (int i = 0; i < n; i++){
        vetro3[i]=vetor1[i]+vetor2[i];
    }
    
}
int main(){
    int n,x,y;
    scanf("%d",&n);
    int vetor1[n];
    int vetor2[n];
    int vetor3[n];
    for (int i = 0; i <n; i++){
        scanf("%d",&x);
        vetor1[i]=x;
    }
    for (int i = 0; i <n; i++){
        scanf("%d",&y);
        vetor2[i]=y;
    }
    somavetores(vetor1,vetor2,vetor3,n);
    for (int i = 0; i < n; i++){
        printf("%d ",vetor3[i]);
    }
}
