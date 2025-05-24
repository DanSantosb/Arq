/*“soldados” se a soma dos números ímpares for maior que a soma dos números pares.
“rebeldes” se a soma dos números pares for maior que a soma dos números ímpares.
“empate” se ambas as somas forem iguais*/

#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int>numeros_soldados(n);

    int cont_impar=0;
    int cont_par=0;
   
    for(int i = 0; i < n; i++){
        cin>>numeros_soldados[i];
        if (numeros_soldados[i]%2==0){
            cont_par+=numeros_soldados[i];
        }else{
            cont_impar+=numeros_soldados[i];
        }
    }
        
    if (cont_par>cont_impar){
        cout<<"rebeldes"<<endl;
    }else if (cont_impar>cont_par){
        cout<<"soldados"<<endl;
    }else{
        cout<<"empate"<<endl;
    }
    
}