#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    
    vector<int>dados(n);

    for (int i = 0; i <n; i++){
        cin>>dados[i];
    }
    
    cout<<"[ ";
    for (int i = 0; i <n; i++){
        cout<<dados[i]<<" ";
    }
    cout<<"]"<<endl;
    
    return 0;
}