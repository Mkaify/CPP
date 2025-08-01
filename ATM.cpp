#include<iostream>
using namespace std;
main()
{
	system("color b1");
    long a,b,c,accn,oper,pin,amnt;
	int amount=100000;
	cout<<"\t"<<"\t"<<"\t\t\tWelcome to Abu-Bakar's ATM."<<endl;
	cout<<"\t\t\t\tEnter your ATM card and Enter 1 to proceed.";
	a:
	cin>>a;
	switch (a)
	{
		case 1:
			{	
			cout<<"\t\t\t\t\tEnter your 4 digits PIN:";
			PIN:
			cin>>b;
			if(b==2221||b==1111||b==4444)
			{
				again:
				cout<<"\t\t1.Enter 1 to Share Balance.";
				cout<<"\t\t2.Enter 2 to Withdraw Cash."<<endl;
				cout<<"\t\t3.Enter 3 to Check Balance.";
				cout<<"\t\t4.Enter 4 to Add Balance."<<endl;
				as:
				cin>>oper;
				switch (oper)
				{
					case 1:
						{
							cout<<"Enter the Account Number:";
							accn:
							cin>>accn;
							if(accn<10000||accn>99999)
							{
								cout<<"Enter a valid account number:";
								goto accn;
							}
							else
							{
								cout<<"Enter PIN:";
								pin:
								cin>>pin;
								if(pin==3333||pin==2222)
								{
									cout<<"Enter Amount:";
									amnt:
									cin>>amnt;
									if(amnt>amount)
									{
										cout<<"You don't have enough balance. Your balance is "<<amount<<" Rs.. Enter a valid amount:";
										goto amnt;
									}
									else
									{
										amount=amount-amnt;
										cout<<amnt<<" Rs. have been transferred to "<<accn<<"."<<endl;
										cout<<"Remaining account balance is "<<amount<<" Rs."<<endl;
										cout<<"Do you want to do another Transaction? (y/n).";
										char f;
										h:
										cin>>f;
										if(f=='y')
										{
											goto again;
										}
										else if(f=='n')
										{
											cout<<"Take your ATM card."<<endl;
											cout<<"\tThank you for using Abu-Bakar's ATM. Hope to see you again!!";
										}
										else
										{
											cout<<"Enter y or n.";
											goto h;
										}
									}
								}
								else
								{
									cout<<"PIN is wrong. Enter a valid PIN:";
									goto pin;
								}
							}
							break;
						}
					case 2:
					{
						cout<<"Enter amount:";
						amn:
						cin>>amnt;
						if(amnt>amount)
						{
							cout<<"You don't have enough balance. Your balance is "<<amount<<" Rs.. Enter a valid amount:";
							goto amnt;
						}
						amount=amount-amnt;
						cout<<"Take your cash."<<endl;
						cout<<"Do you want to do another transaction? (y/n)";
						char f;
						g:
						cin>>f;
						if(f=='y')
						{
							goto again;
						}
						else if(f=='n')
						{
							cout<<"Take your ATM card."<<endl;
							cout<<"\tThank you for using Abu-Bakar's ATM. Hope to see you again!!";
						}
						else
										{
											cout<<"Enter y or n.";
											goto g;
										}
						break;
					}
					case 3:
					{
					    cout<<"Your account balance is "<<amount<<" Rs.."<<endl;
					    cout<<"Do you want to do another transaction? (y/n)";
						char f;
						f:
						cin>>f;
						if(f=='y')
						{
							goto again;
						}
						else if(f=='n')
						{
							cout<<"Take your ATM card."<<endl;
							cout<<"\tThank you for using Abu-Bakar's ATM. Hope to see you again!!";
						}
						else
										{
											cout<<"Enter y or n.";
											goto f;
										}
						break;
					}
					case 4:
					{
						cout<<"Enter amount:";
						int d;
						cin>>d;
						amount=amount+d;
						cout<<d<<" Rs. have been added to your account. Your account balance is "<<amount<<" Rs. now."<<endl;
						cout<<"Do you want to do another transaction? (y/n)"<<endl;
						char f;
						i:
						cin>>f;
						if(f=='y')
						{
							goto again;
						}
						else if(f=='n')
						{
							cout<<"Take your ATM card."<<endl;
							cout<<"\tThank you for using Abu-Bakar's ATM. Hope to see you again!!";
						}
						else
						{
						cout<<"Enter y or n.";
						goto i;
						}
					}	
					default:
						{
							cout<<"Enter a valid No.";
							goto as;
						}
				}
			}
			else
			{
				cout<<"Your PIN is not valid. Enter a valid PIN.";
				goto PIN;
			}
			break;
			}
			default:
	{
		cout<<"Enter 1 to proceed.";
		goto a;
		break;
	}
	}
}
