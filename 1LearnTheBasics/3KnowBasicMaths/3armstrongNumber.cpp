#include<iostream>
using namespace std;
bool armstrong(int n){
    int y = n;
    int ld ;
    int sum = 0;
    while(n>0){
        ld = n%10;
        sum+=ld*ld*ld;
        n = n/10;
    }
    if(sum == y) return true;
    else{
       return false;
    }
}
int main(){
    int n = 371;
    if(armstrong(n)) cout<<"true";
    else cout<<"false";
}