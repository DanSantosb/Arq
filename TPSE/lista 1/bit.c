#include <stdio.h>

int countBit(unsigned int value, int w){
    int contador = 0;
    if (w==0)
    {
        for (int i = 0; i < (int)sizeof(value)*8; i++){
            if (!(value & (1 << i))){
                contador++;
            }
        }
        
    }else{
        for (int i = 0; i < (int)sizeof(value)*8; i++){
            if (value & (1 << i)){
                contador++;
            }
        }
    }
    
    return contador;
    
}

int main(){
    unsigned char var = 12;
    
    printf("%d\n", var);
    printf("%ld\n", sizeof(var));

}