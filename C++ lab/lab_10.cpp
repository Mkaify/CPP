#include <iostream>
using namespace std;
string DecimalToBinary(int decimalNum) {
    string b;
    if (decimalNum == 0)
        return "0";

    while (decimalNum > 0) {
        b = to_string(decimalNum % 2) + b;
        decimalNum /= 2;
    }

    return b;
}

int main() {
    int decimalNum;
    cout << "Enter a decimal number: ";
    cin >> decimalNum;
    cout << "Binary equivalent of " << decimalNum << " is " << DecimalToBinary(decimalNum) << std::endl;
    return 0;
}
