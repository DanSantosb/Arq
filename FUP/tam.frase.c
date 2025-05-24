#include <stdio.h>
#include <string.h>
int main(){
    char x[101];
    int t;
    fgets(x,101,stdin);
    t= strlen(x);
    printf("%d", t-1); 
}