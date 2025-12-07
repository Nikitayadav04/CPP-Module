#include<iostream>
using namespace std;
int add(int num1, int num2);
int main(){
    int a=4;
    int b=9;
    cout<<add(a,b)<<endl;
}
int add(int num1, int num2){
    int add = num1 +num2;
    return add; 
}