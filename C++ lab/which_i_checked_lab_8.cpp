#include <iostream>
using namespace std;

struct Student {
    string roll_no;
    int pf_score;
};

void display_menu() {
    cout << "***** Main Menu******" << endl;
    cout << "Press 1 to Enter Student Record" << endl;
    cout << "Press 2 to Display Student Record" << endl;
    cout << "Press 3 to exit" << endl;
}

void enter_record(Student& s) {
    cout << "Enter Reg_No: ";
    cin >> s.roll_no;
    cout << "Enter PF Marks: ";
    cin >> s.pf_score;
}

void display_record(const Student& s) {
    cout << s.roll_no << "\t" << s.pf_score << endl;
}

int main() {
    Student students[3];
    int choice;
    char proceed;

    // initialize roll numbers
    students[0].roll_no = "22-SE-28";
    students[1].roll_no = "22-SE-20";
    students[2].roll_no = "22-SE-25";

    do {
        display_menu();
        cin >> choice;

        switch (choice) {
        case 1:
            int record_choice;
            cout << "press 1 for 1st student record" << endl;
            cout << "press 2 for 2nd student record" << endl;
            cout << "press 3 for 3rd student record" << endl;
            cout << "press 4 for return to main menu" << endl;
            cout << "press 5 to exit" << endl;
            cin >> record_choice;

            if (record_choice >= 1 && record_choice <= 3) {
                Student& s = students[record_choice - 1];
                enter_record(s);
            }
            else if (record_choice == 5) {
                return 0;
            }
            break;
        case 2:
            cout << "Roll No.\tPF Score" << endl;
            for (int i = 0; i < 3; i++) {
                display_record(students[i]);
            }
            break;
        case 3:
            return 0;
        }

        cout << "Do you want to proceed? (Y/N) ";
        cin >> proceed;
    } while (proceed == 'Y' || proceed == 'y');

    return 0;
}
