#include<iostream>
#include<iomanip>
using namespace std;


int main(){
    double num1;
    double num2;
    double num3;
    double sum= num1 + num2 + num3;
    double difference=num1 - num2 - num3;
    double product= num1*num2*num3;
    double average= (num1 + num2 + num3) / 3;
    cout<<"Enter three floating point numbers :"<<endl;
    cin>>num1>>num2>>num3;
    cout<<setw(45)<<"sum:"<<setw(25)<<sum<<endl;
    cout<<setw(45)<<"Difference :"<<setw(25)<<difference<<endl;
    cout<<setw(45)<<"Product :"<<setw(25)<<product<<endl;
    cout<<setw(45)<<"average :"<<setw(25)<<average<<endl;
    
    
    return 0;
}