#include<iostream>
using namespace std;
int main(){
    int n = 5; 
    for(int i=0; i<n; i++){
        int a = n-i;
        for(int j=0; j<=i; j++){
            char ch = (int)a+64;
            cout<<ch<<" ";
            a++;
        }
        cout<<endl;
    }
}