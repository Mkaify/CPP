#include <iostream>

void findMultiples(int number, int limit) {
    std::cout << "Multiples of " << number << " up to " << limit << ": ";
    for (int i = number; i <= limit; i += number) {
        std::cout << i << " ";
    }
    std::cout << std::endl;
}

int main() {
    int number, limit;
    std::cout << "Enter a number: ";
    std::cin >> number;
    std::cout << "Enter the limit: ";
    std::cin >> limit;

    findMultiples(number, limit);

    return 0;
}
/*
*************************************************************Logic****************************************************
The function findDivisors takes the number parameter, which represents the given number for which we want to find the divisors.

The program uses a loop to iterate from 1 to number (inclusive) using the variable i.

Inside the loop, it checks if the number is divisible by the current value of i using the modulus operator (number % i == 0).

If the modulus is 0, it means that i is a divisor of number since there is no remainder when dividing number by i. In this case, the program prints the value of i, indicating that it is a divisor.

After the loop finishes iterating through all values from 1 to number, the program displays a newline character to separate the output.
*/