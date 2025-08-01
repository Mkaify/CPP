#include <iostream>
// #include <string>
#include <sstream>
using namespace std;

int main() {
    string input;
    string target;

    cout << "Enter a string: ";
    getline(cin, input);
    cout << "Enter the word to search for: ";
    cin >> target;

    int count = 0;
    istringstream iss(input);
    string word;

    while (iss >> word) {
        if (word == target) {
            count++;
        }
    }
    cout << "Total instances of \"" << target << "\": " << count << endl;
    return 0;
}