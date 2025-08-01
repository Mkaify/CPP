#include <iostream>
using namespace std;

// Define the structure for student scores
struct Student {
    string name;
    int programmingScore;
    int mathScore;
};

// Function to display the scores of a student
void displayStudentScore(Student student) {
    cout << "Name: " << student.name << endl;
    cout << "Programming Score: " << student.programmingScore << endl;
    cout << "Math Score: " << student.mathScore << endl << endl;
}

int main() {
    // Declare an array of 10 Student structures
    Student students[10];

    // Input the scores of the 10 students
    for (int i = 0; i < 10; i++) {
        cout << "Enter the name of student " << i+1 << ": ";
        cin >> students[i].name;
        cout << "Enter the programming score of " << students[i].name << ": ";
        cin >> students[i].programmingScore;
        cout << "Enter the math score of " << students[i].name << ": ";
        cin >> students[i].mathScore;
        cout << endl;
    }

    // Display the scores of the students based on user choice
    int choice;
    do {
        cout << "Choose an option: " << endl;
        cout << "1. Display all scores" << endl;
        cout << "2. Display programming scores" << endl;
        cout << "3. Display math scores" << endl;
        cout << "4. Exit" << endl;
        cin >> choice;

        switch (choice) {
            case 1:
                for (int i = 0; i < 10; i++) {
                    displayStudentScore(students[i]);
                }
                break;
            case 2:
                for (int i = 0; i < 10; i++) {
                    cout << students[i].name << "'s programming score is " << students[i].programmingScore << endl;
                }
                break;
            case 3:
                for (int i = 0; i < 10; i++) {
                    cout << students[i].name << "'s math score is " << students[i].mathScore << endl;
                }
                break;
            case 4:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice. Please choose again." << endl;
        }

    } while (choice != 4);

    return 0;
}
