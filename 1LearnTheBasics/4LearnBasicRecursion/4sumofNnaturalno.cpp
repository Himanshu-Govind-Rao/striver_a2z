#include<iostream>
using namespace std;
int sum(int n,int s){
    if(n<1) return 0;
    return sum(n-1,s+n);
}
int main(){
int n;
int s = 0;
cout<<"Enter n:- ";
cin>>n;
cout<<sum(n,s);
}