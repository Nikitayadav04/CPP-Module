#include<iostream>
using namespace std;
 int main(){
    int x = 9;
    int &y = x;
    cout<<x<<" "<<y<<endl;
    y= 88;
    cout<<x<<" "<<y<<"\n";
 }