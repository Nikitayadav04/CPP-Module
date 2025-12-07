#include<iostream>
using namespace std;
int main(){
    int n;
    int count=0;
    cout<<"enter the value of n:";
    cin>>n;
    while(n>0){
        count++;
        n=n/10;
    }
    cout<<count<<endl;
}