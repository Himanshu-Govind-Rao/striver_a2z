#include<iostream>
using namespace std;
int main(){
    int n = 10;
    for(int i=0; i<n; i++){
        if(i<n/2){
            for(int j=0; j<=i; j++)  cout<<"*";
            for(int k=0; k<n-2*i-2; k++) cout<<" ";
            for(int l=0; l<=i; l++) cout<<"*";
        }
        else{
            for(int j=0; j<n-i-1; j++) cout<<"*";
            for(int k=0; k<n-2*(n-i-1); k++) cout<<" ";
            for(int j=0; j<n-i-1; j++) cout<<"*";
        }
        cout<<endl;
    }
}