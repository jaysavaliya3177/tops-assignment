/*Write a C++ program that asks the user to guess a number between 1 and 100. The
program should provide hints if the guess is too high or too low. Use loops to allow
the user multiple attempts.
o Objective: Understand while loops and conditional logic.*/
#include <iostream>
#include <cstdlib>   // For rand() and srand()
#include <ctime>     // For time()
using namespace std;

int main() {
    
    srand(time(0));
    int secretNumber = rand() % 100 + 1; 

    int guess;
    int attempts = 0;

    cout << "🎯 Guess the number between 1 and 100!" << endl;

    
    while (true) {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess == secretNumber) {
            cout << "✅ Congratulations! You guessed it in " 
                 << attempts << " attempts." << endl;
            break; 
        }
        else if (guess > secretNumber) {
            cout << "Too high! Try again." << endl;
        }
        else {
            cout << "Too low! Try again." << endl;
        }
    }

    return 0;
}