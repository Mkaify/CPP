#include <iostream>

const int ROWS=3,COLS = 3;
// const int COLS = 3;

// Function to display the array
void displayArray(int arr[][COLS]) {
    std::cout << "Array:" << std::endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            std::cout << arr[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

// Function to replace the number in the array
void replaceNumber(int arr[][COLS], int searchNum, int replaceNum) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (arr[i][j] == searchNum) {
                arr[i][j] = replaceNum;
            }
        }
    }
}

int main() {
    int arr[ROWS][COLS];

    // Input array values
    std::cout << "Enter 9 integers for the array:" << std::endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            std::cin >> arr[i][j];
        }
    }

    // Display the original array
    displayArray(arr);

    // Prompt user for the number to be searched and replaced
    int searchNum, replaceNum;
    std::cout << "Enter the number to be searched: ";
    std::cin >> searchNum;
    std::cout << "Enter the number to replace with: ";
    std::cin >> replaceNum;

    // Replace the number in the array
    replaceNumber(arr, searchNum, replaceNum);

    // Display the updated array
    displayArray(arr);

    return 0;
}
