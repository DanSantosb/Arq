#include<stdio.h>
int maior_vetor(int vet[],int n){
    int maior=0;
    for (int i = 0; i < n; i++){
        if (vet[i]>maior){
            maior=vet[i];
        }
        
    }
    return maior;
}
int main(){
    int n,a;
    scanf("%d",&n);
    int vet[n];
    for (int i = 0; i < n; i++){
        scanf("%d",&vet[i]);
    }
    a=maior_vetor(vet,n);
    printf("%d",a);
}