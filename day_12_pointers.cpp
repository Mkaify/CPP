#include<iostream>
using namespace std;

int main(){
    int a=3;
    int* b=&a;
    // addresss of operator
    cout<<b<<endl;
    // adress
    cout<<&a<<endl;
    // value at dereference operator
    cout<<*b<<endl;
    //pointer to pointer
    int** c=&b;
    cout<<c<<endl;
    cout<<&b<<endl;
    cout<<*c<<endl;
    cout<<**c;
    return 0;
}