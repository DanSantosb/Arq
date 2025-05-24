#include <stdio.h>
int main(){
    int n1,n2;
    scanf("%d %d",&n1,&n2);
    if (n1==n2){
        printf("0");
    }else if (n1==1 && n2==2){
        printf("1");
    }else if (n1==1 && n2==3){
        printf("2");
    }else if (n1==2 && n2==1){
        printf("2");
    }else if (n1==3 && n2==1){
        printf("1");
    }else if (n1==3 && n2==2){
        printf("2");
    }else if (n1==2 && n2==3){
        printf("1"); 
    }
}
