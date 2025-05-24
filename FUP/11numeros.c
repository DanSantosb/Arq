#include<stdio.h>
int fatorial(int n){
     if (n<2){
        return 1;
    }else if (n%2==0){
        return  fatorial(n-1)+2;
    }else{
        return  fatorial(n-1)+1;
    }
}
int main(){
    int n, fabio;
    scanf("%d",&n);

    fabio= fatorial(n);

    printf("%d", fabio);
    
    
    
}