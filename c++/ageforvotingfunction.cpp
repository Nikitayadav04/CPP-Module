#include<iostream>
using namespace std;
int voting(int age){
    if(age>=18){
        cout<<"eligible for voting";
    }
    else{
        cout<<"not eligible";
    }
    return age;
}



int main(){
    int age;
    cout<<"enter the age:";
    cin>>age;
    cout<<voting(age)<<endl;
}