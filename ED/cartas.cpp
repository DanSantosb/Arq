#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int>cartas(n);

    for (int i = 0; i <n ; i++){
        cin>>cartas[i];
    }
    
    cout<<"[";
    for (int i = 0; i < n; i++){
        if (cartas[i]==1){
            cout<<"A";
        }else if (cartas[i]==11){
            cout<<"J";
        }else if (cartas[i]==12){
            cout<<"Q";
        }else if (cartas[i]==13){
            cout<<"K";
        }else{cout<<cartas[i];}

        if (cartas[i]==cartas[n-1]){
            break;
        }else{
            cout<<", ";  
        }
    }
    cout<<"]"<<endl;
          
}