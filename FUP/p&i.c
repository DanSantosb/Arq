#include <stdio.h>
int main(){
    int n1,n2,n3,n4,n5,n6, contp=0,conti=0;
    scanf("%d %d %d %d %d %d",&n1,&n2,&n3,&n4,&n5,&n6);
    if (n1%2==0){
       contp++;
    }else{
        conti++;
    }if (n2%2==0){
       contp++;
    }else{
        conti++;
    }if (n3%2==0){
       contp++; 
    }else{
        conti++;
    }if (n4%2==0){
       contp++; 
    }else{
        conti++;
    }if (n5%2==0){
       contp++; 
    }else{
        conti++;
    }if (n6%2==0){
       contp++; 
    }else{
        conti++;
    }
    
    printf("%d numeros pares e %d numeros impares", contp, conti);
}