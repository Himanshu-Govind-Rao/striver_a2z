#include<iostream>
using namespace std;
int main(){
    int n = 4 ;
    for(int i=0; i<n; i++){
       for(int j=0; j<=i; j++) cout<<j+1;
       for(int k=0; k<n-(2*i-2); k++) cout<<" ";
       for(int l=i; l>=0; l--) cout<<l+1;
        cout<<endl;
    }
}