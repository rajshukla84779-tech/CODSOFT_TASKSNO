#include <iostream>
#include <random>
using namespace std;

int main() {
    // Random number generator (works correctly for large ranges )
    random_device rd;
    mt19937 generator(rd());

    // Pick a random number between 1 and 1000 (1k)
    uniform_int_distribution<int> range(1, 1000);
    int secret = range(generator);
    int guess = 0;
    int attempts = 0;

    cout << "I'm thinking of a number between 1 and 1000(1k)." << endl;

    // Keep asking until the guess is correct
    while (guess != secret) {
        cout << "Your guess: ";
        cin >> guess;

        // Handle invalid (non-numeric) input
        if (cin.fail()) {
            cin.clear();             // reset the error state
            cin.ignore(1000, '\n');  // throw away the bad input
            cout << "Please enter a whole number." << endl;
            continue;
        }

        attempts++;

        if (guess < secret) {
            cout << "Too low! Try again." << endl;
        } else if (guess > secret) {
            cout << "Too high! Try again." << endl;
        } else {
            cout << "Correct! You got it in " << attempts << " attempts." << endl;
        }
    }

    return 0;
}