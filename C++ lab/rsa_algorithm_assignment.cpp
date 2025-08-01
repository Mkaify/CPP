#include <iostream>
#include <cmath>
#include <numeric>

// Function to check if a number is prime
bool isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return false;
    }
    return true;
}
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);}

// Function to calculate the modular exponentiation
int modExp(int base, int exp, int modulus) {
    int result = 1;
    base = base % modulus;
    while (exp > 0) {
        if (exp & 1)
            result = (result * base) % modulus;
        exp = exp >> 1;
        base = (base * base) % modulus;
    }
    return result;
}

int main() {
    // Constants (p and q)
    const int p = 53;  // Prime number
    const int q = 59;  // Prime number

    // Calculate n (modulus) and phi (totient)
    int n = p * q;
    int phi = (p - 1) * (q - 1);

    // Find public key (e)
    int e;
    for (e = 2; e < phi; e++) {
        if (gcd(e, phi) == 1) {
            break;
        }
    }

    // Prompt user for plaintext
    int m;
    std::cout << "Enter the plaintext (m): ";
    std::cin >> m;

    // Encrypt the plaintext to get the ciphertext (c)
    int c = modExp(m, e, n);

    // Display the ciphertext
    std::cout << "Ciphertext (c): " << c << std::endl;

    return 0;
}
