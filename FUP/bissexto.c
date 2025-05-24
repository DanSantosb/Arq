 #include <stdio.h>
 int main(){
    int ano;
    scanf("%d", &ano);
    if (ano%4==0)
    {
        printf("ANO BISSEXTO");
    } else
    {
        printf("ANO NORMAL");
    }
    return 0;
    
 }
