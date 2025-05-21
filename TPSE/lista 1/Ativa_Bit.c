#include<stdio.h>

int main(){
    unsigned char reg = 0;
    reg |= (1 << 2);
    printf("%d\n", reg);
    return 0;
}

/*
00010001
00000100  (or)
-------------
00000100

*/