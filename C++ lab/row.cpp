#include <iostream>

using namespace std;

int main()
{
    int count = 1; // to keep track of the number of odd numbers printed
    int rowSize = 1; // to keep track of the size of the current row

    for (int i = 1; i <= 109; i++) {
        if (i % 2 != 0) { // check if i is odd
            cout << i << " "; // print the odd number

            // check if we need to start a new row
            if (count == rowSize) {
                cout << endl; // start a new row
                rowSize++; // increase the row size
                count = 0; // reset the odd number counter
            }
            count++; // increment the odd number counter
        }
    }

    return 0;
}

