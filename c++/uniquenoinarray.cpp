#include<iostream>
using namespace std;
int main(){
    int array[] = {2,3,1,3,2,4,4,5,1};
    for(int i =0; i<9; i++){
        for(int j = i+1; j<9; j++){
            if(array[i] ==array[j] ){
                array[i] =array[j] =-1;

            }
        }
    }
    for(int i=0; i<9; i++){
        if(array[i] >0){
            cout<<array[i]<<endl;
        }
    }
}