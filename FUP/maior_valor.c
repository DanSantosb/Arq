#include<stdio.h>
int main(){
    int n,x,x_ant,maior=0;
    scanf("%d",&n);
    for (int i = 0; i <n; i++){
        scanf("%d",&x);
        
        if (x>maior){
            maior=x;
        }
        
    }
    printf("%d", maior);
}