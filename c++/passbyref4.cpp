#include<iostream>
using namespace std;
void changevalue(int &z, int &y){
    z= 100;
    y =99;
}
int main(){
    int a, b;
    a = 5;
    b= 6;
    changevalue(a,b);
    cout<<a<<endl<<b<<endl;
}