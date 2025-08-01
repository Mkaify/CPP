#include <iostream>
using namespace std;

struct student {
    string rollNumber = "0-000-0";
    int pfScore = 0;
};

int main() {
    student s[3];
    int choice, studentChoice;

    do {
        cout << "Main Menu" << endl;
        cout << "1. Enter student record" << endl;
        cout << "2. Display student record" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter student record" << endl;
                cout << "1. First student" << endl;
                cout << "2. Second student" << endl;
                cout << "3. Third student" << endl;
                cout << "4. Return to main menu" << endl;
                cout << "5. Exit" << endl;
                cout << "Enter your choice: ";
                cin >> studentChoice;

                if (studentChoice == 4) {
                    break;
                }
                else if (studentChoice == 5) {
                    return 0;
                }
                else if (studentChoice >= 1 && studentChoice <= 3) {
                    cout << "Enter roll number (in the format of XX-XXX-X): ";
                    cin >> s[studentChoice - 1].rollNumber;
                    cout << "Enter PF score: ";
                    cin >> s[studentChoice - 1].pfScore;
                }
                else {
                    cout << "Invalid choice" << endl;
                }
                break;

            case 2:
                cout << "Student Record" << endl;
                cout << "Roll number      PF score" << endl;
                for (int i = 0; i < 3; i++) {
                    cout << s[i].rollNumber << "               " << s[i].pfScore << endl;
                }
                break;

            case 3:
                return 0;

            default:
                cout << "Invalid choice" << endl;
                break;
        }
    } while (true);

    return 0;
}

