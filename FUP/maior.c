#include <stdio.h>
int main(){
    double n1,n2,n3, maior;
    scanf("%lf %lf %lf", &n1,&n2,&n3);
    if (n1>=n2 && n1>=n3){
        maior=n1;
    }else if (n2>=n1 && n2>=n3){
        maior= n2;
    }else{
        maior=n3;
    }
    printf("%lf", maior);
    return 0;
}