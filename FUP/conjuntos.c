#include<stdio.h>
int main(){
    int a,b;
    scanf("%d",&a);
    int v1[a];
    int x,y;
    for (int z = 0; z < a; z++){
        scanf("%d",&x);
        v1[z]=x;
    }
    scanf("%d",&b);
    int v2[b];
    for (int i = 0; i <b; i++){
        scanf("%d",&y);
        v2[i]=y;
    }
}