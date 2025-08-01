#include<iostream>
using namespace std;

int main(){
    int num1=10,num2=20;
    int* num11;
    int* num22;
    num11=&num1;
    num22=&num2;

    cout<<"values of num1 and num2 before swaping"<<endl;
    cout<<*num11<<endl<<*num22<<endl;
    cout<<"values of num1 and num2 after swaping"<<endl;
    *num11 = *num11 + *num22;
    *num22 = *num11 - *num22;
    *num11 = *num11 - *num22;
    cout<<*num11<<endl<<*num22<<endl;
    
    return 0;
}