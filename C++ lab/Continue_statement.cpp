#include <iostream>
using namespace std;
int main() 
{
 for (int i = 0; i < 10; i++) 
{
 if (i != 5) 
 {
 continue; // move to top of loop
 }
 cout << i << " "; //this statement is skipped each time i!=5
 }
 cout << '\n';
 cout << '\n';
 for (int j = 0; j < 2; j++) 
{
 for (int k = 0; k < 5; k++) 
 { //only this loop is affected by continue
 if (k == 3) 
 {
 continue;
 }
 cout << j << k << " "; cout << '\n'; //this statement is skipped each time k==3
 }
 }
 return 0;
}