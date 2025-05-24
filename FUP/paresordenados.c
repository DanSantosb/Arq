#include<stdio.h>
int main(){
    int a,b;
    scanf("%d",&a);
    int x,y;
    int v1[a];
    for (int j = 0; j < a; j++){
        scanf("%d",&x);
        v1[j]=x;
    }
    scanf("%d",&b);
    int v2[b];
    for (int i = 0; i <b; i++){
        scanf("%d",&y);
        v2[i]=y;
    }
    for (int j = 0; j < a; j++){
        for (int i = 0; i < b; i++){
            printf("(%d,%d)", v1[j],v2[i]);
        }
    }
    
}