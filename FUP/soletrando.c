#include<stdio.h>
#include<string.h>
int main(){
    char palavra[101];
    fgets(palavra,101,stdin);
    int i= strlen(palavra);
    for  (i = 0; i <strlen(palavra); i++){
        printf("%c-",palavra[i]);
    }
}