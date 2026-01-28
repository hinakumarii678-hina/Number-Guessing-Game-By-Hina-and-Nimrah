#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int secretNumber, guess;
    int attempts = 0;
    char choice;

    // Seed random number generator
    srand(time(0));
cout << "INSTRUCTOR:             MISS AYESHA ALMAS ANSARI"  <<endl;
cout << "DEPARTMENT:        	COMPUTER SCIENCE"  <<endl;
cout << "COURSE:            	PROGRAMMING FUNDAMENTAL"  <<endl;
cout << "PARTICIPANTS NAME: 	HINA and NIMRAH"  <<endl;
cout << "REGISTRATION No.:  	HINA(2540106), NIMRAH(2540114)"  <<endl;
cout << "DATE:                   16-JAN-2026"  <<endl;
cout << "====================================" << endl;
    cout << "     NUMBER GUESSING GAME (C++)      " << endl;
    cout << "====================================" << endl;

    do {
        secretNumber = rand() % 100 + 1;
        attempts = 0;

        cout << "\nI have selected a number between 1 and 100." << endl;
        cout << "Try to guess it!" << endl;

        do {
            cout << "Enter your guess: ";
            cin >> guess;
            attempts++;

            if (guess > secretNumber) {
                cout << "Too High! Try again." << endl;
            } else if (guess < secretNumber) {
                cout << "Too Low! Try again." << endl;
            } else {
                cout << "\n?? Congratulations!" << endl;
                cout << "You guessed the correct number in "
                     << attempts << " attempts." << endl;
            }
        } while (guess != secretNumber);

        cout << "\nDo you want to play again? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nThank you for playing!" << endl;
    return 0;
}
