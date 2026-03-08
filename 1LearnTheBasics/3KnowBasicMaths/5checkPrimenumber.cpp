#include<iostream>
using namespace std;
bool prime(int n){
    for(int i=2; i<n; i++){
        if(n%i == 0){
        return false;
        }
    }
    return true;
}
int main(){
    int n = 7;
    if(prime(n)) cout<<"prime number";
    else cout<<"not a prime number";
}