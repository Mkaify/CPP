#include <iostream>
#include <iomanip>
using namespace std;
	int Total_Marks_PF=100;
    int Total_Marks_Maths=100;
class Student {
public:
    string roll_numb;
    int PF_marks;
    int Maths_marks;
    

public:
    Student(const string& roll) {
        roll_numb = roll;
    }

    void get_marks() {
        cout << "Enter PF marks for Roll Number " << roll_numb << ": ";
        cin >> PF_marks;

        cout << "Enter Maths marks for Roll Number " << roll_numb << ": ";
        cin >> Maths_marks;
    }

    float percentage() {
        float totalMarks = Total_Marks_PF + Total_Marks_Maths;
        float obtainedMarks = PF_marks + Maths_marks;

        return (obtainedMarks / totalMarks) * 100;
    }

    
    void display() {
        cout<< setw(10) << roll_numb << setw(20) << PF_marks << setw(30)
                  << Maths_marks << setw(40) << percentage() << "%" << endl;
    }
};

int main() {
    int n1, n2;
	char ch1, ch2;
    Student s1("22-SE-01");
    Student s2("22-SE-02");
    Student s3("22-SE-03");
    s1.PF_marks = 0;
	s2.PF_marks = 0;
	s3.PF_marks = 0;
    s1.Maths_marks = 0;
	s2.Maths_marks = 0;
	s3.Maths_marks = 0;
    cout << "\n******$$ Main Menu $$*****\n";
mainmenu:

	cout << "\tPress 1 to Enter Students Record\n";
	cout << "\tPress 2 to Display Student Record\n";
	cout << "\tPress 3 to exit\n";
    cin>>n1;
    switch (n1)
    {
    case 1:{
            cout << "\n\tPress 1 for 1st student record\n";
		    cout << "\tPress 2 for 2nd student record\n";
		    cout << "\tPress 3 for 3rd student record\n";
            cin >> n2;
            switch (n2)
            {
            case 1:{
               s1.get_marks(); 
            } break;
            case 2:{
               s2.get_marks(); 
            } break;
             case 3:{
               s3.get_marks(); 
            } break;
            
            default:
                cout<<"Invalid Choice!!";
            goto mainmenu;
            }
            goto mainmenu;
        break;}
    case 2 :
       { cout<<endl;
        cout <<setw(10)<<"Roll No."<<setw(20)<<"PF Score"<<setw(30)<<"Maths Score"<<setw(40)<<"Percentage"<<"\n";
        s1.display();
        s2.display();
        s3.display();
        goto mainmenu   ;
       }
    case 3 :
        {exit(0);}
    
    
    default:
        cout<<"Invalid Choice!!";
        goto mainmenu;
    }

return 0;
}
