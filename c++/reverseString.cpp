#include<iostream>
#include<string>
using namespace std;
int main(){

string str = "hello";
reverse(str.begin(), str.end());
cout<<str<<endl;

string str ="survive";
cout<<str.substr(1,4)<<endl;
cout<<str.substr(1)<<endl;

}
