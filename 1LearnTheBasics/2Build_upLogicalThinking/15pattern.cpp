#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for(int i=0; i<n; i++){
        int a = 1;
        for(int j=0; j<n-i; j++){
        int d = a+64;
        char ch = (int)d;
        cout<<ch;
        a++;
        }
        cout<<endl;
    }
}