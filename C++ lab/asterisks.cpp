#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    // Calculate the width of the console
    int console_width = 80;
    
    // Calculate the center position of the console
    int center_position = console_width / 2;
    
    // Print the first asterisk in the center of the screen
    cout << setw(center_position) << "*" << endl;
    
    // Print the remaining asterisks equally on both sides
    for (int i = 3; i <= 9; i += 2) {
        int num_asterisks = i;
        int num_spaces = (console_width - num_asterisks) / 2;
        cout << setw(num_spaces) << setfill(' ') << "";
        cout << setw(num_asterisks) << setfill('*') << "" << endl;
    }
    
    return 0;
}

