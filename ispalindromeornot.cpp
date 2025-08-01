#include <iostream>

bool isPalindrome(int number, int reversedNumber) {
  if (number == 0)
    return number == reversedNumber;

  reversedNumber = reversedNumber * 10 + (number % 10);
  return isPalindrome(number / 10, reversedNumber);
}

int main() {
  int number;

  std::cout << "Enter a number: ";
  std::cin >> number;

  if (isPalindrome(number, 0))
    std::cout << "The number is a palindrome." << std::endl;
  else
    std::cout << "The number is not a palindrome." << std::endl;

  return 0;
}
