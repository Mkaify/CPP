#include <iostream>
using namespace std;
 static int Total_Marks_PF=100;
 static int Total_Marks_Maths=1001;

class Student {
private:
    int roll_numb;
    int PF_marks;
    int Maths_marks;

public:
    Student(int roll) {
        roll_numb = roll;
        PF_marks = 0;
        Maths_marks = 0;
    }

    void get_marks() {
        cout << "Enter PF marks for Roll Number " << roll_numb << ": ";
        cin >> PF_marks;
        cout << "Enter Maths marks for Roll Number " << roll_numb << ": ";
        cin >> Maths_marks;
    }

    float percentage() {
        float pf_percentage = static_cast<float>(PF_marks) / Total_Marks_PF * 100;
        float maths_percentage = static_cast<float>(Maths_marks) / Total_Marks_Maths * 100;
        return (pf_percentage + maths_percentage) / 2;
    }

    void display() {
        cout << "Roll Number: " << roll_numb << endl;
        cout << "PF Marks: " << PF_marks << endl;
        cout << "Maths Marks: " << Maths_marks << endl;
        cout << "Percentage: " << percentage() << "%" << endl;
        cout << endl;
    }
};

// int Student::Total_Marks_PF = 100;
// int Student::Total_Marks_Maths = 100;

int main() {
    Student student1(1);
    Student student2(2);
    Student student3(3);

    cout << "Enter marks for three students:" << endl;
    student1.get_marks();
    student2.get_marks();
    student3.get_marks();

    cout << endl << "Student Data:" << endl;
    student1.display();
    student2.display();
    student3.display();

    return 0;
}
