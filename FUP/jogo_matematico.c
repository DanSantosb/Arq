#include <stdio.h>
int main(){
    int n1,n2,n3,n4,n5,n6,pivo,pt1,pt2;
    scanf("%d %d %d",&n1,&n2,&n3);
    scanf("%d %d %d",&n4,&n5,&n6);
    scanf("%d",&pivo);
    if (pivo%2==0){
       if (n1%2==0 && n2%2==0 && n3%2==0){
        pt1=n1+n2+n3;
       }else if (n1%2==0 && n2%2!=0 && n3%2==0){
        pt1=n1-n2+n3;
       }else if (n1%2==0 && n2%2==0 && n3%2!=0){
        pt1=n1+n2-n3;
       }else if (n1%2!=0 && n2%2==0 && n3%2==0){
        pt1=-n1+n2+n3;
       }else if (n1%2==0 && n2%2!=0 && n3%2!=0){
        pt1=n1-n2-n3;
       }else if (n1%2!=0 && n2%2==0 && n3%2!=0){
        pt1=-n1+n2-n3;
       }else if (n1%2!=0 && n2%2!=0 && n3%2==0){
        pt1=-n1-n2+n3;
       }else if (n1%2!=0 && n2%2!=0 && n3%2!=0){
        pt1=-n1-n2-n3;
       }
       if (n4%2==0 && n5%2==0 && n6%2==0){
        pt2=n4+n5+n6;
       }else if (n4%2==0 && n5%2!=0 && n6%2==0){
        pt2=n4-n5+n6;
       }else if (n4%2==0 && n5%2==0 && n6%2!=0){
        pt2=n4+n5-n6;
       }else if (n4%2!=0 && n5%2==0 && n6%2==0){
        pt2=-n4+n5+n6;
       }else if (n4%2==0 && n5%2!=0 && n6%2!=0){
        pt2=n4-n5-n6;
       }else if (n4%2!=0 && n5%2==0 && n6%2!=0){
        pt2=-n4+n5-n6;
       }else if (n4%2!=0 && n5%2!=0 && n6%2==0){
        pt2=-n4-n5+n6;
       }else if (n4%2!=0 && n5%2!=0 && n6%2!=0){
        pt2=-n4-n5-n6;
       }
       if (pt1==pt2){
        printf("Empate");
       }else if (pt1>pt2){
        printf("Jogador 1 %d",pt1);
       }else{
        printf("Jogador 2 %d",pt2);
       }
       
    }else{
       if (n1%2==0 && n2%2==0 && n3%2==0){
        pt1=n1-n2-n3;
       }else if (n1%2==0 && n2%2!=0 && n3%2==0){
        pt1=-n1+n2-n3;
       }else if (n1%2==0 && n2%2==0 && n3%2!=0){
        pt1=-n1-n2+n3;
       }else if (n1%2!=0 && n2%2==0 && n3%2==0){
        pt1=n1-n2-n3;
       }else if (n1%2==0 && n2%2!=0 && n3%2!=0){
        pt1=-n1+n2+n3;
       }else if (n1%2!=0 && n2%2==0 && n3%2!=0){
        pt1=n1-n2+n3;
       }else if (n1%2!=0 && n2%2!=0 && n3%2==0){
        pt1=n1+n2-n3;
       }else if (n1%2!=0 && n2%2!=0 && n3%2!=0){
        pt1=n1+n2+n3;
       }
       if (n4%2==0 && n5%2==0 && n6%2==0){
        pt2=-n4-n5-n6;
       }else if (n4%2==0 && n5%2!=0 && n6%2==0){
        pt2=-n4+n5-n6;
       }else if (n4%2==0 && n5%2==0 && n6%2!=0){
        pt2=-n4-n5+n6;
       }else if (n4%2!=0 && n5%2==0 && n6%2==0){
        pt2=n4-n5-n6;
       }else if (n4%2==0 && n5%2!=0 && n6%2!=0){
        pt2=-n4+n5+n6;
       }else if (n4%2!=0 && n5%2==0 && n6%2!=0){
        pt2=+n4-n5+n6;
       }else if (n4%2!=0 && n5%2!=0 && n6%2==0){
        pt2=n4+n5-n6;
       }else if (n4%2!=0 && n5%2!=0 && n6%2!=0){
        pt2=n4+n5+n6;
       }
       if (pt1==pt2){
        printf("Empate");
       }else if (pt1>pt2){
        printf("Jogador 1 %d",pt1);
       }else{
        printf("Jogador 2 %d",pt2);
       }
    }
}