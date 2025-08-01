#include <iostream>
using namespace std;

void displayArray(int arr[][3], int rows, int cols) {
    cout << "Array:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void replaceNumber(int arr[][3], int rows, int cols, int searchNum, int replaceNum) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] == searchNum) {
                arr[i][j] = replaceNum;
            }
        }
    }
}

int main() {
    const int rows = 3;
    const int cols = 3;
    int arr[rows][cols];

    cout << "Enter 9 integers for the array:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    displayArray(arr, rows, cols);

    int searchNum, replaceNum;
    cout << "Enter the number to be searched: ";
    cin >> searchNum;
    cout << "Enter the number to replace it with: ";
    cin >> replaceNum;

    replaceNumber(arr, rows, cols, searchNum, replaceNum);

    displayArray(arr, rows, cols);

    return 0;
}
