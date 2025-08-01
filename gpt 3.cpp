#include <iostream>
using namespace std;

struct student {
    int roll_no;
    float pf_score;
};

int main() {
    student s[3]; // array of three students

    // initialize roll number
    for (int i = 0; i < 3; i++) {
        s[i].roll_no = i + 1;
    }

    int choice;
    int count = 0; // count of entered scores

    do {
        // display menu
        cout << "Menu" << endl;
        cout << "1. Enter PF Score" << endl;
        cout << "2. Display all PF Scores" << endl;
        cout << "3. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                if (count < 3) {
                    // enter PF score for a student
                    int roll_no;
                    cout << "Enter roll number of student: ";
                    cin >> roll_no;

                    // check if roll number is valid
                    if (roll_no >= 1 && roll_no <= 3) {
                        int index = roll_no - 1; // array index
                        cout << "Enter PF Score: ";
                        cin >> s[index].pf_score;
                        count++;
                    } else {
                        cout << "Invalid roll number!" << endl;
                    }
                } else {
                    cout << "Cannot enter more scores!" << endl;
                }
                break;
            case 2:
                // display all PF scores
                for (int i = 0; i < 3; i++) {
                    cout << "Roll number: " << s[i].roll_no << " ";
                    cout << "PF Score: " << s[i].pf_score << endl;
                }
                break;
            case 3:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
                break;
        }
    } while (choice != 3);

    return 0;
}

