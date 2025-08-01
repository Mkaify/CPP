//////////////////#include<iostream>
//////////////////using namespace std;
//////////////////int main(){
//////////////////
//////////////////	int wordcount=1,letter=0;
//////////////////       char ch;
//////////////////	 cout<<"Enter Phrase ";
//////////////////     while((ch=getchar())!='\n')
//////////////////      {
//////////////////      	if(ch==' ')
//////////////////      	wordcount++;
//////////////////      	else
//////////////////      	letter++;
//////////////////	  }
//////////////////     cout<<endl<<"Words:"<<wordcount;
//////////////////     cout<<endl<<"Leters:"<<letter;
//////////////////}
////////////////
////////////////#include <iostream>
////////////////using namespace std;
////////////////
////////////////int main ()
////////////////{
////////////////	for (int i=4; i>=1; i--)
////////////////	{
////////////////		for (int j=1; j<=i; j++)
////////////////		{
////////////////			cout << "*";
////////////////			cout << " ";
////////////////		};
////////////////		cout << endl;
////////////////	};
////////////////}
//////////////
//////////////#include<iostream>
//////////////using namespace std;
//////////////int main(){
////////////// int numb,digit,reverse=1,a;
////////////// cout<<"Enter number:";
////////////// cin>>numb;
////////////// 
////////////// while(numb>0)
////////////// {
////////////// 	digit=numb%10;
////////////// 	reverse=reverse*10+digit;
////////////// 	numb=numb/10;
////////////// }
//////////////  cout<<reverse;
//////////////  a=reverse;
//////////////
//////////////while(a>1){
//////////////	digit=a%10;
//////////////	switch(digit){
//////////////		case 1:
//////////////			cout<<"\n one";
//////////////			break;
//////////////	    case 2:
//////////////	    	cout<<"\n Two";
//////////////	    	break;
//////////////	    case 3: 
//////////////	        cout<<"\n Three";
//////////////	        break;
//////////////	    case 4:
//////////////		    cout<<"\n Four";
//////////////		    break;
//////////////		case 5:
//////////////		    cout<<"\n Five";
//////////////		    break;
//////////////		case 6:
//////////////		    cout<<"\n Six";
//////////////		    break;
//////////////		    
//////////////		case 7:
//////////////		    cout<<"\n Seven";
//////////////		    break;
//////////////		case 8:
//////////////		    cout<<"\n Eight";
//////////////		    break;
//////////////		case 9:
//////////////		    cout<<"\n Nine";
//////////////		    break;
//////////////		default:    
//////////////	        cout<<"\n zero";
//////////////             break;
//////////////   	}
//////////////	a=a/10;
//////////////	 }
//////////////}
//////////////
////////////#include<iostream>
////////////using namespace std;
////////////int main(){
/////////////*	int x=9;
////////////	while(x>0)
////////////	x--;
////////////	cout<<x;
////////////	return 0;
////////////*/
////////////int i=1;
////////////i=i-1;
////////////while(i)	
////////////	{
////////////		cout<<"its while loop";
////////////		i++;
////////////	}
////////////	
////////////	return 0;
////////////}
//////////
//////////#include<iostream>
//////////#include<conio.h>
//////////#include<iomanip>
//////////using namespace std;
////////// /*struct student{
////////// 	  string name;
////////// 	  string reg_no;
////////// 	  int age;
////////// 	  string department;
////////// 	};
//////////int main(){
//////////    student student1,student2;
//////////    cout<<"Enter Student1 Name :";
//////////    getline(cin,student1.name);
//////////    cout<<"Reg No :";
//////////    getline(cin,student1.reg_no); 
//////////    
//////////    cout<<"Age :";
//////////    cin>>student1.age;
//////////	cin.ignore(); 
//////////    cout<<"Department : ";
//////////    getline(cin,student1.department);
//////////    cout<<endl;
//////////    cout<<"Enter Student2 Name :";
//////////    getline(cin,student2.name);
//////////    cout<<"Reg No :";
//////////    
//////////	getline(cin,student2.reg_no); 
//////////    
//////////    cout<<"Age :";
//////////    cin>>student2.age;
//////////	cin.ignore(); 
//////////    cout<<"Department : ";
//////////    getline(cin,student2.department);
//////////
//////////   cout<<"Name"<<setw(20)<<"Reg NO"<<setw(20)<<"Age"<<setw(20)<<"Department"<<endl;
//////////   cout<<student1.name<<setw(15)<<student1.reg_no<<setw(20)<<student1.age<<setw(20)<<student1.department<<endl;
//////////   cout<<student2.name<<setw(15)<<student2.reg_no<<setw(20)<<student2.age<<setw(20)<<student2.department<<endl;
//////////    getch();
//////////    return 0;
//////////*/
//////////int main(){
//////////	int col,row;
//////////	cout<<"Enter Number of cols and rows";
//////////	cin>>col>>row;
//////////	for(int i=1;i<=row;i++){
//////////		for(int j=1;j<=col;j++){
//////////			if(i==1||j==1||i==row||j==col)
//////////			cout<<"*";
//////////			else
//////////			cout<<" ";
//////////		}
//////////		cout<<endl;
//////////	}
//////////
//////////}
//////////
////////#include<iostream>
////////using namespace std;
////////int main(){
////////    int dec,rem;
////////    double count=0,pow=1;
////////    cout<<"Enter the number ";
////////    cin>>dec;
////////  /*  while(dec!=0){
////////    	rem=dec%10;
////////    	dec=dec/10;
////////    	count+=pow*rem;
////////    	pow*=2;
////////	}
////////		cout<<"The Decimal number is: "<<count;
////////*/
//////// while(dec!=0){
////////    	rem=dec%2;
////////    	dec=dec/2;
////////    	count+=pow*rem;
////////    	pow*=10;
////////	}
////////		cout<<"The Binary number is: "<<count;
////////
////////
////////}
////////
////////
//////#include<iostream>
//////using namespace std;
//////int main(){
//////// conversion  from int to double
//////  int num_integer=2;
//////    double num_double;
//////     num_double=num_integer;
//////    
//////    cout<<"num-double is "<<num_double<<endl;
//////    cout<<"num-int is "<<num_integer<<endl;  
//////    
////////    conversion of double to int
//////// int num_integer;
//////// double num_double=9.9;
////// num_integer=num_double;
////// 
////// cout<<"num-integer is "<<num_integer<<endl;
////// cout<<"num-double is "<<num_double<<endl;
////// 
////// long c=2147483648;
////// cout<<c;
////// 
//////
//////}
//////
////
////#include<iostream>
////using namespace std;
////   enum days{mon=1,tues,wed,thurs,fri,sat,sun};
////int main(){
/////*	int no;
////	 days d  ;
////	cout<<"Enter Days of Week:"<<endl;
////	d=mon;
////	
////	if(d==sat || d==sun)
////	cout<<" weekend";
////	else
////	cout<<"working days";
////*/
////  enum months{jan=1,feb,mar,april,may,june,july,august,sep,oct,nov,dec};
////	 int  main(){
////	 	
////	 	months select;
////	 	select=dec;
////	 	if(select==dec || select>=feb)
////	 	cout<<"it's winter";
////	 	else if(select==mar || select>=may)
////	 	cout<<"it's winter";
////	 	else if(select==june || select>=august)
////	 	cout<<"it's winter";
////	 	else
////	 	cout<<"it's autumn"
////	 } 
////	 char c='9';
////int var1;
////
////var1=c+1;
////
////cout<<var1<<endl;
////	
////}
//
//#include<iostream>
//using namespace std;
//int main()
//{
//   int a,e=0;
//   cout<<"Enter the number : ";
//   cin>>a;
//   
//   for(int i=2;i<=a;++i)
//   {
//   	if(a%i==0)
//	   {
//	++e;
//	   }
//   	}
//   	
//   	if(e==1)
//   	{
//   		cout<<"Your entered number is prime";
//	}
//	else
//	cout<<"please enter a prime number, you stupid";
//}
//

#include<iostream>
using namespace std;
int main(){
int a,b;
cout<<"Enter the number to find hcf";
//    hcf logic

cin>>a>>b;

for(int i=a;i>1;i--){
	if(a%i==0 && b%i==0){
		cout<<" HCF is "<<i;
		break;
	}
}}

//cin>>a;
//for(int i=1;i<=a/2;i++){
//	if(a%i==0){
//	
//	cout<<"composite";
//	exit(0);}
//	
//}
// cout<<"prime";
//
//
//}

