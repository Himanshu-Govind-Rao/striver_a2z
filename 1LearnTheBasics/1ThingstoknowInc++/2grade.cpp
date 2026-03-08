#include<iostream>
using namespace std;
int main(){
    int n; 
    cout<<"Enter the mark of student:- ";
    cin>>n;
    if(n>=90) cout<<"Grade A";
    else if(n>=70) cout<<"Grade B";
    else if(n>=50) cout<<"Grade C";
    else if(n>=35) cout<<"Grade D";
    else cout<<"fail";
}