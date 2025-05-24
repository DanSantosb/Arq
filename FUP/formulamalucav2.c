#include <stdio.h>
int main(){
    int a,x;
    float formula=0;
    scanf("%d",&x);
    for (int i = 1; i <=x; i++){
        scanf("%d",&a);
        if (i%2==0){
            formula= formula+(a/(i+2));
        }else{
            formula= formula+(a/(i+3));
        }    
    }
    printf("%2f", formula);
    

}