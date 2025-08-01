#include<iostream>
using namespace std;
int main(){
	char oper;
	float num1,num2;
	cout<<"enter operator ( + - / * )";
	cin>>oper;
	cout<<"enter two numbers: ";
	cin>>num1>>num2;
	switch (oper)
		{
			case '+':
				cout<< num1 + num2;
				break;
			case '-':
				cout<< num1 - num2;
				break;
			case '/':
				cout<< num1 / num2;
				break;
			case '*':
				cout<< num1 * num2;
				break;
			default :
				break;
		
		}
		
		 cout<< "\nyou enter wrong";
	return 0;
}
