#include <iostream>
#include <string>
#include <cmath>

// Function to check if a number is prime
bool isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return false;
    }
    return true;
}

// Custom function to calculate the greatest common divisor (GCD)
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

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

// Function to encrypt a character using RSA
int encryptChar(int c, int e, int n) {
    return modExp(c, e, n);
}

// Function to decrypt a character using RSA
int decryptChar(int c, int d, int n) {
    return modExp(c, d, n);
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

    // Find private key (d)
    int d;
    for (d = 2; d < phi; d++) {
        if ((d * e) % phi == 1) {
            break;
        }
    }

    // Prompt user for plaintext
    std::string plaintext;
    std::cout << "Enter the plaintext: ";
    std::getline(std::cin, plaintext);

    // Encrypt the plaintext character by character
    std::string ciphertext;
    for (char c : plaintext) {
        int encryptedChar = encryptChar(static_cast<int>(c), e, n);
        ciphertext += std::to_string(encryptedChar) + " ";
    }

    // Display the ciphertext
    std::cout << "Ciphertext: " << ciphertext << std::endl;

    // Decrypt the ciphertext character by character
    std::string decryptedText;
    std::string encryptedCharStr;
    for (char c : ciphertext) {
        if (c == ' ') {
            int encryptedChar = std::stoi(encryptedCharStr);
            int decryptedChar = decryptChar(encryptedChar, d, n);
            decryptedText += static_cast<char>(decryptedChar);
            encryptedCharStr = "";
        } else {
            encryptedCharStr += c;
        }
    }

    // Display the decrypted text
    std::cout << "Decrypted text: " << decryptedText << std::endl;

    return 0;
}
