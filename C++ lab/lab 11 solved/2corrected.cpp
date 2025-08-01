#include <iostream>
using namespace std;

int DecimalToBinary(int decimal) {
    int binary = 0;
    int base = 1;
    int i = 1;

    while (decimal > 0) {
        int remainder = decimal % 2;
        binary += remainder * base;
        cout << "Step " << i << ": " << decimal << "/2,  ";
        decimal /= 2;
        base *= 10;

        cout << "Remainder is " << remainder << ",  Quotient is " << decimal << '\n';
        i = i + 1;
    }

    return binary;
}

int main() {
    int decimalNumber;
    cout << "Enter a decimal number: ";
    cin >> decimalNumber;

    int binaryNumber = DecimalToBinary(decimalNumber);

    cout << "Binary equivalent: " << binaryNumber << endl;

    return 0;
}