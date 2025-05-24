#include<stdio.h>
typedef struct {
    int dia;
    int mes;
    int ano;
} Data;
int data_Valida(Data v1){
    if (v1.ano%4==0||v1.ano%400==0){
        if (v1.mes==04||v1.mes==06||v1.mes==9||v1.mes==11){
            if (v1.dia<=30){
                return 1;
            }else{
                return 0;
            }
        }else if (v1.mes==02){
            if (v1.dia<=29){
                return 1;
            }else{
                return 0;
            }   
        }else{
            if (v1.dia<=31){
                return 1;
            }else{
                return 0;
            }
            
        } 
    } else{
        if (v1.mes==04||v1.mes==06||v1.mes==9||v1.mes==11){
            if (v1.dia<=30){
                return 1;
            }else{
                return 0;
            }
        }else if (v1.mes==02){
            if (v1.dia<=28){
                return 1;
            }else{
                return 0;
            }   
        }else{
            if (v1.dia<=31){
                return 1;
            }else{
                return 0;
            }
            
        }        
        
    }
}
int main(){
    Data data1, data2;
    
    scanf("%d %d %d",&data1.dia,&data1.mes,&data1.ano);

    int resultado= data_Valida(data1);

    printf("%d",resultado);
}
