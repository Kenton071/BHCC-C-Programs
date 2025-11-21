// This project is like chatgbt but way more complex trust me
// Program Name: NOT FAKE AI
// 11/ 17 / 2024
// Programmer name:Kenton Tran

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main()
{
    // Set up Section
    system("color 06");
    system("title FAKE AI Kenton Tran the Goat");

    string input;
    char operation;
    double num1, num2;

    // Banner
    cout << "\t                    NOT a Fake AI Project                   \n"
         << "\t                        Sample solution                    \n"
         << "\t                           by K. Tran                       \n\n\n";

    // User Prompt
    cout << "Please enter in English the arithmetic operation you wish to perform    \n"
         << "This AI is from America so it doesn't understand any other language sorry\n"
         << "Type Exit or End to end the program                                   \n\n";

    // Beginning the AI
    while (true)
    {
        cout << "Action: ";
        getline(cin, input); // Read the entire line

        // Exit condition
        if (input[0] == 'E' || input[0] == 'e')
        {
            break; // Exit the loop if the user types Exit or end
        }

        // Extract operation (first character)
        operation = input[0];

        // Input for num1
        while (!(cin >> num1))
        {
            cin.clear();
            cin.ignore(100, '\n');
        }

        // Input for num2
        while (!(cin >> num2))
        {
            cin.clear();
            cin.ignore(100, '\n');
        }

        // Perform the operation based on the input
        switch (operation)
        {
        case 'a':
            cout << num1 << " + " << num2 << " = " << (num1 + num2) << endl;
            break;
        case 's':
            cout << num1 << " - " << num2 << " = " << (num1 - num2) << endl;
            break;
        case 'd':
            if (num2 != 0)
            {
                cout << num1 << " / " << num2 << " = " << (num1 / num2) << endl;
            }
            else
            {
                cout << "Error: Division by zero.\n";
            }
            break;
        case 'm':
            cout << num1 << " * " << num2 << " = " << (num1 * num2) << endl;
            break;
        case 'r':
            cout << num1 << "^" << num2 << " = " << pow(num1, num2) << endl;
            break;
        }
    }

    system("pause");
    return 0;
}

/* Brandon's hint that we worked through together
int n = 0;

cout << "please give an int";

while(!(cin >> n))
{
    cout << "Try again: ";
    cin.clear();
    cin.ignore(100, '\n');
}
cin.ignore(100, '\n')


*/