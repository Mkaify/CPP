#include <iostream>

void findLargestAndSecondLargest(int arr[][4], int rows, int cols) {
    int largest = arr[0][0];
    int secondLargest = arr[0][0];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] > largest) {
                secondLargest = largest;
                largest = arr[i][j];
            } else if (arr[i][j] > secondLargest && arr[i][j] != largest) {
                secondLargest = arr[i][j];
            }
        }
    }

    std::cout << "Largest number: " << largest << std::endl;
    std::cout << "Second largest number: " << secondLargest << std::endl;
}

int main() {
    const int rows = 4;
    const int cols = 4;
    int arr[rows][cols];

    std::cout << "Enter 16 integers for the array:" << std::endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cin >> arr[i][j];
        }
    }

    findLargestAndSecondLargest(arr, rows, cols);

    return 0;
}
