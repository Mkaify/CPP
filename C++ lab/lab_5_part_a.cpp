#include <iostream>

using namespace std;

int main()
{
    int num;

    cout << "Enter an integer: ";
    cin >> num;

    num % 2 == 0 ? cout << "It's an even number" : cout << "It's an odd number";

    return 0;
}
