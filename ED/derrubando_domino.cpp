/*#include <iostream>
int main(){
    
    int n;
    std::cout<<"digita ai fdp\n";
    std::cin>>n;

    int vet[n];
    
    std::cout<<"me diz a altura\n";
    for (int i = 0; i < n; i++){
        std::cin>>vet[i];
    }

    int a=0;

    for (int i = 1; i < n; i++){
        if (vet[i]>vet[i-1]){
            return a=1;
        }else{
            return a=2;
        }    
    }

    if (a==1){
        std::cout<<"ok";
    }else{
        std::cout<<"precisa de ajuste";
    }
    return 0;
    
}*/
#include <iostream>
#include <vector>

int main() {
    int n;
    std::cout << "Digite o número de elementos: ";
    std::cin >> n;

    std::vector<int> vet(n);

    std::cout << "Digite os elementos: ";
    for (int i = 0; i < n; i++) {
        std::cin >> vet[i];
    }

    int a = 1; 
    
    for (int i = 1; i < n; i++) {
        if (vet[i] < vet[i - 1]) {
            a = 2;
            break;  
        }
    }

    if (a == 1) {
        std::cout << "ok\n";
    } else {
        std::cout << "precisa de ajuste\n";
    }

    return 0;
}

