#include<iostream>
using namespace std;
int main(){
    int n = 10;
    for(int i=0; i<n; i++){
        if(i<n/2){
            for(int j=0; j<n/2-i; j++)  cout<<"*";
            for(int k=0; k<2*i; k++) cout<<" ";
            for(int l=0; l<n/2-i; l++) cout<<"*";
        }
        else{
            for(int j=0; j<=i-n/2; j++) cout<<"*";
            for(int k=0; k<2*(n-i-1); k++) cout<<" ";
            for(int l=0; l<=i-n/2; l++) cout<<"*";
        }
        cout<<endl;
    }
}