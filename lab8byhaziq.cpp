#include<iostream>
#include<iomanip>
#include<conio.h>
using namespace std;

struct student
{
    string roll;
    int pf;

};

int main(){
    int n,n1;
    char c, ch;
    student s1,s2,s3;
    s1.roll={"22-se=01"};
    s2.roll={"22-se=02"};
    s3.roll={"22-se=03"};
    s1.pf=0;
    s2.pf=0;
    s3.pf=0;
    cout<<"\n*********************MAIN MENU********************\n\n";
    mainmenu:
    cout<<"press 1 to enter student record:\n";
    cout<<"press 2 to display student record:\n";
    cout<<"press 3 to exit:\n";
    cin>>n;
    switch(n)
    {
        case 1:{
            cout<<n<<"\n";
            cout<<"\npress 1 for 1st student record:\n";
            cout<<"press 2 for second student record:\n";
            cout<<"press 3 for 3rd student record\n";
            cout<<"press 4 to return to main menu\n";
            cout<<"press 5 to exit:\n";
            choice:
            cout<<"\n\tenter your choice\n";
            switch(n1){
                case 1:{
                    cout<<"enter reg_no:>";
                    cin>>s1.roll;
                    cout<<"\nenter pf marks:>";
                    cin>>s1.pf;
                    goto choice;
                }
                case 2:{
                    cout<<"enter reg_no:>";
                    cin>>s2.roll;
                    cout<<"\nenter pf marks:>";
                    cin>>s2.pf;
                    goto choice;
                }
                case 3:{
                    cout<<"enter reg_no:>";
                    cin>>s3.roll;
                    cout<<"\nenter pf marks:>";
                    cin>>s3.pf;
                    goto choice;
                }
                case 4:{           
                    goto mainmenu;
                }
                case 5:{
                    exit(0);
                }
                default:
                {
                    def:
                    cout<<"\tinvalid input\n";
                    cout<<"\tpress any character to go to main menu:>";
                    cin>>c;
                    goto mainmenu;
                }

                }
                }
        case 2:{
            cout<<n<<setw(20)<<"roll no."<<setw(10)<<"pf score\n";
            cout<<setw(21)<<s1.roll<<setw(19)<<s1.pf<<"\n";
            cout<<setw(21)<<s2.roll<<setw(19)<<s2.pf<<"\n";
            cout<<setw(21)<<s3.roll<<setw(19)<<s3.pf<<"\n";
            cout<<"do you want to proceed?(y/n)";
            cin >>ch;
            while (ch=='y' || ch=='Y')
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

    
    
    

    
