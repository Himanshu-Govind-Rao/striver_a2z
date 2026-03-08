#include<iostream>
#include<vector>
using namespace std;
void divisor(int n,vector<int> &v){
        for(int i=1; i<=n; i++){
            if(n%i == 0) v.push_back(i);
        }
        for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
        }
}
int main(){
    int n = 18;
    vector<int>v;
    divisor(n,v);
}