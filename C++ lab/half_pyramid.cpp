#include<iostream>
using namespace std;
#include<iomanip>
main()
{ 
 int i; 
 cout<<endl<<endl;
 int count=1;
 for( i=1;i<=5;i++)
 { 
 for(int j=0;j<i;j++)
 {
 cout<<setw(5)<<"*";
 }
 cout<<endl;
 } 
return 0;
} 
