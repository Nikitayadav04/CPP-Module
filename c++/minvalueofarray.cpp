#include<iostream>
using namespace std;
int main(){
    int array[] ={8,15,7,5,19,};
    int min =array[0];
    for(int i =1; i<=4; i++){
        if(array[i]<min){
            min = array[i];
        }
    }
    cout<<min<<endl;

}