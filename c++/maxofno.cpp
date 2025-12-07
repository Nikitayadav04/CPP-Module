#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    if(a>b&&a>c){
        cout<<"a is maximum"<<endl;
        cout<<a<<endl;
    }
    else if(b>a&&b>c){
        cout<<"b is maximum" <<endl;
        cout<<b<<endl;
    }
    else{
        cout<<"c is maximum"<<endl;
        cout<<c<<endl;
    } 

}