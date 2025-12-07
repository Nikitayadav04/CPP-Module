#include<iostream>
using namespace std;
int main(){
    
    int array[] ={3, 4, 10,11};
    //int size=sizeof(array)/sizeof(array[0]);
    int sum=0;
    for(int i=0; i<=3; i++){
        sum = sum + array[i];
        
    }
    cout<<sum<<endl;
}