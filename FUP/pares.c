#include<stdio.h>
int main(){
    int n,i;
    scanf("%d", &n);
    if (n%2==0){
        for (i = n; i >=0; i+=2){
            printf("%d\n", i);
        }

    } else{
        for (i = n-1; i >=0; i+=2){
            printf("%d\n", i);   
        }
    }

}
