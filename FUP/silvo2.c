#include <stdio.h>
#include <math.h> 
int main() {
    double valor,ch1;
    char ch2;
    scanf("%lf %lf %c",&valor,&ch1,&ch2);
    if (ch2=='M'){
        if (ch1==valor || valor<ch1){
            printf("primeiro");
        }else{
            printf("segundo");
        }

    }else{
        if (ch1==valor || valor>ch1){
            printf("primeiro");
        }else{
            printf("segundo");
        }
    }

}
    