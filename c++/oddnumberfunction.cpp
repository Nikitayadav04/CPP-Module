#include<iostream>
using namespace std;

bool isodd(int num){
    if(num % 2==0){
        return false;
    }
    else{
        return true;
    }
}



int main(){
    int a; 
    cout<<"enter the value of a:";
    cin>>a;
    int b;
    cout<<"enter the value of b";
    cin>>b;
    for(int i=a; i<=b; i++){
        if(isodd(i)){
            cout<<i<<" ";
        }
    }
    
}