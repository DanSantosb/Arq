//#include <stdio.h>
//int main(){
  //  int n1,n2,n3,n4,n5,n6,n7,n8,n9,n10,n11,n12,n13,n14,n15,soma;
    //scanf("%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d", &n1,&n2,&n3,&n4,&n5,&n6,&n7,&n8,&n9,&n10,&n11,&n12,&n13,&n14,&n15);
    //soma = n1+n2+n3+n4+n5+n6+n7+n8+n9+n10+n11+n12+n13+n14+n15;
    //printf("%d", soma);
#include <stdio.h>
int main(){
    int soma=0,n,s;
    for (s =1; s <=15; s ++){
        scanf("%d", &n);
        soma= soma + n;
    }printf("%d", soma);
    
}