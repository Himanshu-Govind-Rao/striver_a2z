#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for(int i=0; i<n; i++){

        for(int j=0; j<n-i-1; j++){
        cout<<" ";
        }

        int a =1;
        for(int j=0; j<=i; j++){
        int d = a + 64;
        char ch = (int)d;
        cout<<ch;
        a++;
        }

        for(int k=i; k>0; k--){
            int d = k+64;
            char ch = (int)d;
            cout<<ch;
        }

        cout<<endl;
    }
}