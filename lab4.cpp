#include<iostream>
#include<iomanip>
using namespace std;


int main(){
    int num1,num2,num3;
    int sum,diff,product,average;
    cout<<"Enter three floating point numbers :"<<endl;
    cin>>num1>>num2>>num3;
    sum= num1 + num2 + num3;
    diff=num1 - num2 - num3;
    product= num1 * num2 * num3;
    average= (num1 + num2 + num3) / 3;
    cout<<setw(45)<<"sum:"<<setw(25)<<sum<<endl;
    cout<<setw(45)<<"Difference :"<<setw(25)<<diff<<endl;
    cout<<setw(45)<<"Product :"<<setw(25)<<product<<endl;
    cout<<setw(45)<<"average :"<<setw(25)<<average<<endl;
    
    
    return 0;
}
