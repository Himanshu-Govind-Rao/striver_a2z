#include<iostream>
using namespace std;
int main(){
    int n = 9;
    for(int i=0; i<n; i++){
        if(i<(n+1)/2){
            for(int j=0; j<=i; j++) cout<<"*";
        }
        else{
            for(int k=0; k<n-i; k++) cout<<"*";
        }
        cout<<endl;
    }
}