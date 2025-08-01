#include<iostream>
using namespace std;

int sum(int a, int b){
int c= a+b;
return c;}
void g(void);
int main(){
    int num1,num2;
    cout<<"enter fist number \n";
    cin>>num1;
    cout<<"enter second number \n";
    cin>>num2;
    cout<<"The sum of "<<num1<<" and "<<num2<<" is "<<sum(num1,num2);
    g();
    return 0;
}
void g(){
    cout<<"\nAssalam o alaikum, Good Morning \n";
}