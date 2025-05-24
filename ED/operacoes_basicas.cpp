#include<iostream>
#include <sstream>
#include <vector>  
#include <string>
using namespace std;

void vet(vector<int> &vetor){
    int n=vetor.size();
    cout<<"vet : [ ";
    for (int i = 0; i < n; i++){
        cout<<vetor[i]<<" ";
    }
    cout<<"]"<<endl;    
}

void rvet(vector<int> &vetor){
    int n=vetor.size();
    cout<<"rvet: [ ";
    for (int i = n-1; i >= 0; i--){
        cout<<vetor[i]<<" ";
    }
    cout<<"]"<<endl; 
}

void sum(vector<int> &vetor){
    int n=vetor.size();
    int aux=0;
    int soma;
    
    cout<<"sum : ";
    if (n==1){
        cout<<vetor[0]<<endl;
    }else{ 
        if (n%2==0){
            for (int i = 0; i < n; i+=2){
                soma=vetor[i]+vetor[i+1];
                aux+=soma;
                soma=0;
            }
        }else{
            aux=vetor[0];
            for (int i = 1; i < n; i+=2){
                soma=vetor[i]+vetor[i+1];
                aux+=soma;
                soma=0;
            }  
        }  
        cout<<aux<<endl;
    }
}

void mult(vector<int> &vetor){
    int n=vetor.size();
    int aux2=1;
    int mult;
    
    cout<<"mult: ";
     if (n==1){
        cout<<vetor[0]<<endl;
    }else{ 
        if (n%2==0){
            for (int i = 0; i < n; i+=2){
                mult=vetor[i] * vetor[i+1];
                aux2 *= mult;
                mult=0;
            }
        }else{
            aux2=vetor[0];
            for (int i = 1; i < n; i+=2){
                mult=vetor[i] * vetor[i+1];
                aux2 *= mult;
                mult=0;
            }
        }
        cout<<aux2<<endl;
    } 
}

void min(vector<int> &vetor){
    int n=vetor.size();
    int min=vetor[0];

    cout<<"min : ";
   for (int i = 1; i < n; i++) { // Começa do segundo elemento
        if (vetor[i] < min) {
            min = vetor[i]; // Atualiza o menor valor
        }
    }
    cout<<min<<endl;  
}

void inv(vector<int> &vetor){
    int n=vetor.size();
    cout<<"inv : [ ";
    for (int i = n-1; i >= 0; i--){
        cout<<vetor[i]<<" ";
    }
    cout<<"]"<<endl; 
}    

int main(){
    
    string line;
    getline(cin, line);
    stringstream ss(line);
    
    vector<int> vetor;
    int value;
    while(ss >> value)
    vetor.push_back(value);
    
    vet(vetor);
    rvet(vetor);
    sum(vetor);
    mult(vetor);
    min(vetor);
    inv(vetor);
}