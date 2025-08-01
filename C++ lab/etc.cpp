#include <iostream>
using namespace std;
int main(void)
{
int chcount=0;
char ch;
cout<<"Enter phrase: ";
while( (ch=getchar()) != '\n' ) // loop until Enter typed
{
chcount++; // count a character
} 
// display results
cout<<endl<<endl <<"Letters : "<<chcount <<endl;
return 0;
}