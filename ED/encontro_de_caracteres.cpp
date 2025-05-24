#include<iostream>
#include<string>
using namespace std;

void quatidade_de_repeticoes(string frase, int repeticao, char caractere){
     for (int i = 0; i < (int) frase.size(); i++){
        if (frase[i]==caractere){
            repeticao++;
        }  
    }
    cout<< repeticao<<endl;
}

int main(){
    int repeticao=0;
    char caractere;
    string frase;

    getline(cin, frase);

    cin>>caractere;

    quatidade_de_repeticoes(frase,repeticao,caractere);
}    