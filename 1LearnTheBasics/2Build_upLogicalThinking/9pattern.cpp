#include<iostream>
using namespace std;
int main(){
    int n = 10;
    for(int i=0; i<n; i++){
        if(i<5){
        for(int j=0; j<n/2-i; j++) cout<<" ";
        for(int k=0; k<2*i+1; k++) cout<<"*";
        }
        else{
        for(int j=0; j<i-n/2+1; j++) cout<<" ";
        for(int k=1; k<n-2*(i-n/2); k++) cout<<"*"; 
        }
        cout<<endl;
    }
}