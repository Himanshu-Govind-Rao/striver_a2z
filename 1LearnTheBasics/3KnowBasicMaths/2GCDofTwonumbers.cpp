#include<iostream>
using namespace std;
int gcd(int a, int b){
   int x = min(a,b);
   int y = max(a,b);
   int n = y%x;
   if(n==0) return x;
   return gcd(x,n);
}
int main(){
    int a = 31;
    int b = 60;
    cout<<gcd(a,b);
}