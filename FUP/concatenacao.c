#include<stdio.h>
int main(){
    int n,x;
    scanf("%d",&n);
    int v1[n];
    for (int i = 0; i < n; i++){
        scanf("%d", &x);
        v1[i]=x;
    }
    int n1,y;
    scanf("%d",&n1);
    int v2[n1];
    for (int i = 0; i < n1; i++){
        scanf("%d",&y);
        v2[i]=y;
    }
    int z=n+n1;
    int v3[z];
    for (int i = 0; i < n; i++){
        v3[i]=v1[i];
    }
    for (int i = 0; i < n1; i++){
        v3[n +i]=v2[i];
    }
    printf("%d\n", z);
    for (int i = 0; i < z; i++){
        printf("%d,", v3[i]);
    }

}