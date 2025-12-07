#include<iostream>
using namespace std;
int main(){
    float f= 10.2;
    int x =10;
    void *ptr =&f;
    ptr = &x;

    cout<<*ptr;
    // void pointers directly derefrence nhi kre ja skte so erroe de rha hai kyuki value dfine nhi hai
}