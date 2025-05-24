#include<stdio.h>
int main(){
    int n,x,formula=0;
    scanf("%d",&n);
    while (n>=1){
        scanf("%d",&x);
        formula +=x*n;
        n--;
    } 
    printf("%d", formula);
}
    
    
 