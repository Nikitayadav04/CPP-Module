#include<iostream>
#include<string>
using namespace std;
int main(){
    //string str="hello";
    // str[0] ='a';
    // cout<<str.size();
    // for(int i=0; i<str.size(); i++){
    //     cout<<str[i]<<endl;
    // }
//  string str1, str2;
//  getline(cin,str1);
//  getline(cin,str2);
//  cout<<str1<<endl;
//  cout<<str2<<endl;
string str;
cin>>str;
string str_rev;
for(int i=str.size()-1; i>=0; i--){
    str_rev.push_back(str[i]);
}
//cout<<str_rev;
if(str==str_rev){
    cout<<"yes";
}
else{
    cout<<"no";
}

}