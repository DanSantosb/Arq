#include<stdio.h>
int main(){
    int n;
    float x,y;
    scanf("%d",&n);
    float ap1[n],ap2[n],media[n];
    for (int i = 0; i < n; i++){
        scanf("%f",&x);
        ap1[i]=x;
    }
    for (int i = 0; i<n; i++){
        scanf("%f",&y);
        ap2[i]=y;
    }
    for (int i = 0; i < n; i++){
        media[i]= (ap1[i]+ap2[i])/2; 
    }
    for (int i = 0; i < n; i++){
        printf("%.2f ", media[i]);
    }
    
}