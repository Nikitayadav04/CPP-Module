#include<iostream>
using namespace std;
int main(){
    //int x=10;
   // float y=7.9;
   // cout<<&x<<" "<<&y;
   //int *ptr = &x;
   //cout<<ptr;
   //cout<<ptr;
  // int *ptr;
   //
   //cout<<ptr;
   int x =18;
   int *ptr =&x;
   cout<<"address stored inside ptr:"<<ptr<<"\n";
   cout<<"value present at the address stored in ptr:"<<*ptr<<"\n";
   *ptr =23;  //bucket x updated the value from 18 to 23
   //but ptr is still pointing to same bucket
   cout<<"new updated value of x:"<<x<<"\n";
   cout<<*ptr<<"\n";
   *ptr=50;
   cout<<"new updated value of x:"<<x<<"\n";
   cout<<*ptr<<"\n";
} 