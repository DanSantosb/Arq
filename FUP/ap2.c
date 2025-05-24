#include<stdio.h>
#include<string.h>
int main(){
    char frase1[100];
    char frase2[100];

    fgets(frase1,100,stdin);
    fgets(frase2,100,stdin);

    int t1=strlen(frase1);
    int t2=strlen(frase2);

    int t3=t1+t2;
    char frasefinal[t3];

    strcat(frase1,frase2);
    printf("%s",frase1);
}