#include <iostream>
#include <string>

int main(){
    std::string texto;
    std::getline(std::cin, texto);

    for (int i = 0; i < texto.size(); i++) {
        if ((texto[i] == texto[i + 2]) && (texto[i + 1] == ' ')) {
            texto.erase(texto.begin() + i);
            texto.erase(texto.begin() + i);
            i--;
        }
    }

    std::cout << texto << std::endl;
}