#include <iostream>
using namespace std;

struct student {
    double roll_no;
    float pf_score;
};

int main() {
    student s[3]; // array of three students

    // initialize roll number
    for (int i = 0; i < 3; i++) {
        s[i].roll_no = i + 1;
    }

    int choice;
    int choice2;
    int count = 0; // count of entered scores

	start_loop:
	do {
        // display menu
        cout << "Menu" << endl;
        cout << "1. Enter PF Score" << endl;
        cout << "2. Display all PF Scores" << endl;
        cout << "3. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;
        cin>> choice2;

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
                double roll_no;
                 int index = roll_no - 1; // array index
                        cout << "Enter PF Score: ";
                        cin >> s[index].pf_score;
                        count++;
                	switch (choice2){
                		case '1':
                			cout<<"press 1 for 1st student record";
                			cin>>s[index].pf_score;
                			break;
						case '2':
							cout<<"press 2 for 2nd student record";
							cin>>s[index].pf_score;
							break;
						case '3':
							cout<<"press 3 for 3rd student record";
							cin>>s[index].pf_score;
							break;
						case '4':
							cout<<"press 4 to return to main menu";
							goto start_loop;
							break;
						case '5':
							cout<<"press 5 to exit";
								exit(0);
							break;
						default:
							cout<<"invlid choice";
							break;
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

