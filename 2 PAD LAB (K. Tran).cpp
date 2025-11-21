// This lab takes in a value and converts it into an integer.
// Then it calculates the sum of all of its factors and determines whether it is Perfect, Deficient, or Adbundant!
// Project Name: PAD LAB
// Programmers Name: Kenton Tran
// Date: 11/2/2024
// Learning Outcomes
// Validation through while loops
// Calculations using for loops
// Utilizing If / Else statements in order to classify a number

#include <string>
#include <iostream>
using namespace std;

int main()
{
    system("title PAD LAB (K.Tran)");
    system("color 06");

    string factorClassification, numberValidation = "";
    double numberInput;

    cout << "\t Positive number classification as \n"
         << "\t  perfect, abundant, or deficient  \n"
         << "\t             By K. Tran            \n\n";

    while (true)
    {
        int factorsTotals = 0; // reset variable
        numberValidation = "";

        cout << "Enter a number to be classified as perfect, abundant, or deficient: ";
        cin >> numberInput;

        while (numberInput != static_cast<int>(numberInput) || numberInput < 0)
        {
            cout << "This classification is for " << (numberInput < 0 ? "POSITIVE " : "") << (numberInput != static_cast<int>(numberInput) ? "INTEGER " : "") << "numbers. Try Again: ";
            cin >> numberInput;
        }

        // numberInput = static_cast<int>(numberInput)

        for (int count = 1; count < numberInput; count++) // lower limit is 1 of course, but numberInput is the limit (exclusive) BECAUSE the number itself is not considerd a factor in this case
        {
            if (static_cast<int>(numberInput) % count == 0)
            {
                factorsTotals += count; // accumulates all of the factors added up
            }
        }

        if (factorsTotals == static_cast<int>(numberInput)) // <-- analyzing what type of value it is
        {
            factorClassification = "PERFECT";
        }
        else if (factorsTotals < static_cast<int>(numberInput))
        {
            factorClassification = "DEFICIENT";
        }
        else
        {
            factorClassification = "ABUNDANT";
        }

        cout << "\t   " << static_cast<int>(numberInput) << " is a " << factorClassification << " number.\n"
             << "\t**************************************************\n\n";
    }

    return 0;
}
