/*#include<iostream>
#include<vector>

using namespace std;

int main(){
    std::vector<std::vector<int>> matriz(3, std::vector<int>(3));

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            cin>> matriz[i][j];
        }   
    }

    int contador=0;
    
    if (matriz[0][0]>matriz[1][0]){
        contador++;
    }
    if (matriz[1][0]>matriz[2][0]){
        contador++;
    }
    if (matriz[0][1]>matriz[1][1]){
        contador++;
    }
    if (matriz[1][1]>matriz[2][1]){
        contador++;
    }
    if (matriz[0][2]>matriz[1][2]){
        contador++;
    }
    if (matriz[1][2]>matriz[2][2]){
        contador++;
    }
    
    cout<<""<<contador<<endl;

    return 0;
}*/
#include <iostream>
#include <vector>

using namespace std;

int main() {
    std::vector<std::vector<int>> matriz(3, std::vector<int>(3));

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> matriz[i][j];
        }
    }

    int contador = 0;

    for (int j = 0; j < 3; j++) {
        for (int i = 0; i < 2; i++) {
            if (matriz[i][j] > matriz[i + 1][j]) {
                contador++;
            }
        }
    }

    cout << contador << endl;

    return 0;
}

    

