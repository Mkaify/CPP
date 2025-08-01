#include <iostream>

bool isPrime(int num) {
    if (num <= 1)
        return false;

    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0)
            return false;
    }

    return true;
}

int main() {
    int n;
    std::cout << "Enter the value of n: ";
    std::cin >> n;

    int count = 0;
    int number = 2;

    std::cout << "First " << n << " prime numbers are:\n";

    while (count < n) {
        if (isPrime(number)) {
            std::cout << number << " ";
            count++;
        }
        number++;
    }

    return 0;
}
