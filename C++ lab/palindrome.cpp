#include <iostream>
using namespace std;
bool isPalindrome(int number) {
    int reversedNumber = 0;
    int temp = number;
    
    while (temp != 0) {
        int remainder = temp % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        temp /= 10;
    }
    
    return (reversedNumber == number);
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    
    if (isPalindrome(number)) {
        cout << number << " is a palindrome." << endl;
    } else {
        cout << number << " is not a palindrome." << endl;
    }
    return 0;
}
