#include <iostream>
using namespace std;

int main() {
   int n, fact;
   char choice;

   do {
      cout << "Enter a positive integer: ";
      cin >> n;

      fact = 1;
      for (int i = 1; i <= n; i++) {
         fact = fact * i; // evertime fact is updated and next time it is not the same as before
      }

      cout << "Factorial of " << n << " is " << fact << endl;

      cout << "Do you want to calculate another factorial? (y/n): ";
      cin >> choice;
   } while (choice == 'y' || choice == 'Y');

   return 0;
}
