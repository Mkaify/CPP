#include <iostream>
#include <conio.h>

int main() {
    std::cout << "Press any key to continue..." << std::endl;
    char c = getch(); // Read a single character from the keyboard
    std::cout << "You pressed the key '" << c << "'" << std::endl;
    return 0;
}

