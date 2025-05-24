#include<stdio.h>
typedef struct {
    int dia;
    int mes;
    int ano;
} Data;

void comparacao(Data v1, Data v2){
    int idade=v2.ano-v1.ano;
    if (v1.mes < v2.mes){
        printf("%d", idade);
    }else if (v1.mes==v2.mes){
        if (v1.dia<=v2.dia){
           printf("%d", idade); 
        }    
    }else{
        printf("%d", idade-1);
    }
}
int main(){
    Data data1, data2;
    
    scanf("%d %d %d",&data1.dia,&data1.mes,&data1.ano);
    
    scanf("%d %d %d",&data2.dia,&data2.mes,&data2.ano);

    comparacao(data1,data2);
}