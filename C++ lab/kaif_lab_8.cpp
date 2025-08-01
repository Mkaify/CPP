#include <iostream>
#include <iomanip>
using namespace std;

struct student{
	char roll[25];
	char pf[25];
};

int main()
{
	student s1,s2,s3;
	MainMenu:
	int a;
	cout<<setw(50)<<"Press 1 to Enter Student Record"<<endl;
	cout<<setw(52)<<"Press 2 to Display Student Record"<<endl;
	cout<<setw(34)<<"Press 3 to Exit"<<endl;
	cin>>a;
	
	switch(a)
	{
	 case 1:{
	 	int b;
	 	cout<<setw(34)<<"Press 1 for 1st student record"<<endl;
	 	cout<<setw(34)<<"Press 2 for 2nd student record"<<endl;
	 	cout<<setw(34)<<"Press 3 for 3rd student record"<<endl;
	 	cout<<setw(50)<<"Press 4 for return to main menu student record"<<endl;
	 	cout<<setw(19)<<"Press 5 to exit"<<endl<<endl;
	 	upper:
	 	cout<<setw(21)<<"Enter your choice"<<endl;
	 	cin>>b;
		switch(b){
			case 1:{
				cout<<"Enter Reg_No:";
				cin>>s1.roll;
				cout<<"Enter PF Marks:";
				cin>>s1.pf;
				cout<<endl<<endl;
				goto upper;
			}
			case 2:{
				cout<<"Enter Reg_No:";
				cin>>s2.roll;
				cout<<"Enter PF Marks:";
				cin>>s2.pf;
				cout<<endl<<endl;
				goto upper;
			}
			case 3:{
				cout<<"Enter Reg_No:";
				cin>>s3.roll;
				cout<<"Enter PF Marks:";
				cin>>s3.pf;
				cout<<endl<<endl;
				goto upper;
			}
			case 4:{
				goto MainMenu;
			}
			case 5:{
				exit (0);
			}
		}
		break;
	 }
	 
	  case 2:{
	  	cout<<setw(40)<<"Roll NO"<<setw(30)<<"PF Score"<<endl<<endl;
	  	cout<<setw(40)<<s1.roll<<setw(30)<<s1.pf<<endl<<endl;
	  	cout<<setw(40)<<s2.roll<<setw(30)<<s2.pf<<endl<<endl;
	  	cout<<setw(40)<<s3.roll<<setw(30)<<s3.pf<<endl<<endl;
		break;
	 }
	 
	  case 3:{
	 	exit(0);
		break;
	 }
	}
	return 0;
	
}
