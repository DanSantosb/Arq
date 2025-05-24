#include <iostream>
#include <iomanip>
using namespace std;
double fatorial(int n){
    double resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}

double euler(int n){
    double soma=1;
    for (int i = 0; i < n; i++){
        soma += 1/ fatorial(i);
    }
    return soma;
}

int main(){

    int n;
    std::cin>>n;

    std::cout<< fixed << setprecision(6);
    std::cout<< ""<<euler(n)<<endl;

    return 0;
}