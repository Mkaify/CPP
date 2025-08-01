#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int main() {
    srand(time(NULL)); // seed random number generator

    int secretNum = rand() % 100 + 1; // generate secret number between 1 and 100
    int guess;
    int attempts = 0;

    cout << "Guess the secret number between 1 and 100!" << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secretNum) {
            cout << "Too high! Try again." << endl;
        } else if (guess < secretNum) {
            cout << "Too low! Try again." << endl;
        }
    } while (guess != secretNum);

    cout << "Congratulations! You guessed the secret number in " << attempts << " attempts." << endl;

    return 0;
}

