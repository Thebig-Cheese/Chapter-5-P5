/*
Filename: Chapter 5 Problem 5
Programmer: Chris Maxey
Date: 4/1/2026
Description: The program generates a random number and asks the user
to guess it. It tells the user if the guess is too high or too low
and repeats until the correct number is guessed.
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int randomNum, guess;

    // Seed random generator
    srand(time(0));

    // Generate random number (1–100)
    randomNum = rand() % 100 + 1;

    cout << "Guess the number (1-100): ";
    cin >> guess;

    // Loop until correct
    while (guess != randomNum)
    {
        if (guess < randomNum)
            cout << "Too low, try again: ";
        else
            cout << "Too high, try again: ";

        cin >> guess;
    }

    cout << "Correct! You guessed the right number!" << endl;

    return 0;
}

/*
PSEUDOCODE

Start program
1. Generate random number between 1 and 100
2. Ask user to guess the number
3. Input guess

While guess is not equal to random number
    If guess is less than random number
        Display "Too low, try again"
    Else
        Display "Too high, try again"
    Input new guess

4. Display "Correct! You guessed the number!"
End program
*/
