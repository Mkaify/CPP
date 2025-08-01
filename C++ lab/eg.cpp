#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
 
 bool a = 321, b; 
/*Declare two bool variables. Bool store two type of value true or false and this show Boolean
integer value 1 for true and 0 for false like here “bool a” is initialized with 321 value it store 1 in it 
let see*/
 cout << "Bool a Contains: " << a; // it shows 1
 int c = true; // it store value 1 for true and 0 for false
 c = a + a; // a value is 1 and 1 add to 1 gives 2
 cout << "\n Integer c contain: " << c; //print c value 
 b = c + a; 
/* it 2 + 1 it gives 1 because its type is bool so it shows only 0 and 1*/
 cout << "\n Bool b contain: " <<b;
 return 0;
}
