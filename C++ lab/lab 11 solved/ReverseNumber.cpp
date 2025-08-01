#include <iostream>
using namespace std;

int ReverseIt(int num, int reversedNum = 0) {
    if (num == 0) {
        return reversedNum;
    }
    int lastDigit = num % 10;
    reversedNum = (reversedNum * 10) + lastDigit;
    return ReverseIt(num / 10, reversedNum);
}

int main() {
    int num;

    cout << "Input a number to reverse and press Enter: ";
    cin >> num;

    int reversedNum = ReverseIt(num);

    cout << "New Reversed number is: " << reversedNum << endl;

    return 0;
}
