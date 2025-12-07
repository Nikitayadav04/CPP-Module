#include<iostream>
using namespace std;
int main(){

int array[] ={1,2,3,4};

cout<<sizeof(array)<<endl;          //for size of array
cout<<sizeof(array)/sizeof(array[0])<<endl;    //for length of array
int size =sizeof(array)/sizeof(array[0]);
for(int idx=0; idx<size; idx++){
    cout<<array[idx]<<endl;
     
}
}