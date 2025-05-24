/*#include <iostream>
using namespace std;

int main(){
    int degraus;
    cin>>degraus;

    if (degraus>0){
        if (degraus==1){
            cout<<"1"<<endl;
        }else if (degraus==2){
            cout<<"1"<<endl;
        }else if (degraus==3){
            cout<<"2"<<endl;
        }else if (degraus>=4){
            
        }
        
    }else{
        cout<<"Nao existe escada"<<endl;
    }
    
    
}*/
#include <iostream>
using namespace std;

int calcularManeiras(int n) {
    if (n == 1) return 1; 
    if (n == 2) return 1; 
    if (n == 3) return 2; 
    return calcularManeiras(n - 1) + calcularManeiras(n - 3); 
}

int main() {
    int n;
    cin >> n;
    cout << calcularManeiras(n) << endl;
    return 0;
}
