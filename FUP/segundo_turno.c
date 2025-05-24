#include <stdio.h>
int turno(int n1, int n2, int n3){
    int pri;
    
    pri=(n1+n2+n3)/2;
    if (n1>pri){
        return 1;
    }else if (n2>pri){
        return 1;
    }else if (n3>pri){
        return 1;
    }else{
        return 2;
    }
}

int main (){
    int n1,n2,n3;
    scanf("%d %d %d",&n1,&n2,&n3);
    
    printf("%d", turno(n1,n2,n3));
}