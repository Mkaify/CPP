#include<iostream>
#include<conio.h>
#include<iomanip>
using namespace std;
struct student
	{
		string Roll;
		int PF;
	};
main()
{
	int n,n1;
	char c,ch;
	student S1,S2,S3;
	S1.Roll= {"22-SE-01"};
	S2.Roll={"22-SE-02"};
	S3.Roll={"22-SE-03"};
	S1.PF=0;
	S2.PF=0;
	S3.PF=0;
	cout<<"\n***************************** (Main Menu)********************************\n\n\n";
	mainmenu:

	cout<<"\tPress 1 to Enter Student Record:\n";
	cout<<"\tPress 2 to Display Student Record:\n";
	cout<<"\tPress 3 to exit:\n";
	cin>>n;
	switch(n)
	{
		case 1:
			{
				cout<<n<<"\n";
	          	cout<<"\n\tPress 1 for 1st student record:\n";
	           	cout<<"\tPress 2 for 2nd student record:\n";
	        	cout<<"\tPress 3 for 3rd student record:\n";
	         	cout<<"\tPress 4 for return to main menu:\n";
		        cout<<"\tPress 5 to exit:\n";
		        choice:
	        	cout<<"\n\tEnter your choice:\n\n";
	          	cin>>n1;
	        	switch(n1)
	        	{
		         	case 1:
		         		{   
		         			cout<<"Enter Reg_No:";
			            	cin>>S1.Roll;
			             	cout<<"\nEnter PF Marks:";
			            	cin>>S1.PF;
			            	goto choice;
						}
				    case 2:
				    	{
			            	cout<<"Enter Reg_No:";
			            	cin>>S2.Roll;
			            	cout<<"\nEnter PF Marks:";
			             	cin>>S2.PF;
			             	goto choice;
			            }
			        case 3:
			        	{
			            	cout<<"Enter Reg_No:";
			            	cin>>S3.Roll;
			            	cout<<"\nEnter PF Marks:";
			             	cin>>S3.PF;
			             	goto choice;
			            }
			     	case 4:	
			     	   {
			     	   	goto mainmenu;
						}
					case 5:
						exit(0);
					default:
					{   
					     def:
						cout<<"\tInvalid Input\n";
						cout<<"\tPress any character to go back to Main Menu:";
						cin>>c;
						goto mainmenu;
					}
						
	         	}
			}
		case 2:
	     	{  
	    
	     	cout<<n<<setw(20)<<"Roll No."<<setw(20)<<"PF Score\n";
	     	cout<<setw(21)<<S1.Roll<<setw(19)<<S1.PF<<"\n";
			cout<<setw(21)<<S2.Roll<<setw(19)<<S2.PF<<"\n";
			cout<<setw(21)<<S3.Roll<<setw(19)<<S3.PF<<"\n";
			cout<<"Do you want to proceed?(y/n)";
			cin>>ch;
			while (ch=='y')
			goto mainmenu;
		}
		case 3:
		exit(0);
		default:
		{
			goto def;
	   }
	
	}
	
	return 0;
}
