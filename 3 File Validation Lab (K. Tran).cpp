// Project Description: This program takes in user input for a file, then counts the amount of spaces, characters, integers, and special characters
// Then it reports the amounts for each topic
// Program Name: Validate the file and count the characters, integers, special characters, and special characters
// Date: 11 / 9 / 2024
// Programmer Name: Kenton Tran

#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    system("color 06");
    system("title file open validation lab that reviews chapter 3 and chapter 4");

    string fileName;
    char lettersInFile;
    ifstream inputFile;
    int capitalLetterCount = 0,
        lowerLetterCount = 0,
        integerCount = 0,
        specialCharCount = 0,
        totalCharCount = 0,
        emptySpacesCount = 0;

    // Banner
    cout << "\t\t      File open validation lab    \n"
         << "\t\t   reviews chapter 3 and chapter 4 \n"
         << "\t\t           By: Kenton Tran         \n\n";

    // Program Directions
    cout << "This program\n"
         << "   1. Asks and gets from the user a filename that may contain spaces\n"
         << "   2. Uses an input validation loop\n"
         << "       to make sure the filename the user gave was opened by the program successfully\n"
         << "       keeps asking for filenames until successful file opening occurs\n"
         << "   3. After the file was successfully opened (you are now OUT of the input validation loop)\n"
         << "        keeps reading characters from the file one by one (including white space characters) and \n"
         << "        counts how many of them are in each of the following categories\n"
         << "            white space, digits, letters, upper case, lower case,\n"
         << "            special characters other than space, total characters\n"
         << "   4. After ALL the characters of the given file are read it reports the counts\n\n";

    // Don't forget Section Banner
    cout << "Don't forget\n"
         << "\t * to have your output match mine - test thogoughly with a variate of input files,\n"
         << "\t * have correct formatting of the code and cmp window,\n"
         << "\t * attract the user's attention when incorrect input is given by beeping and color changing\n"
         << "\t * to avoid geting overwhelmed,\n"
         << "\t\t do one requrement at a time, test it and debug it before you start another\n"
         << "\t * hold the screen so the user can see the result before the window closes, etc.\n\n";

    cout << "\nEnter the filename [File name may contain spaces!!!]: ";
    getline(cin, fileName);

    inputFile.open(fileName);

    // Validate file name
    while (!inputFile)
    {
        system("COLOR 04"); // change color of console to get user attention

        cout << "\a\nFailed opening the file \"" << fileName << "\"." << endl
             << "Please check the name of your file and try again: ";

        getline(cin, fileName);

        inputFile.open(fileName);
    }

    // Beginning the accumulating phase
    cout << "\n\t ********************************";

    // Character processing loop
    while (inputFile.get(lettersInFile))
    {
        if (lettersInFile >= 'a' && lettersInFile <= 'z')
        {
            lowerLetterCount++;
        }
        else if (lettersInFile >= 'A' && lettersInFile <= 'Z')
        {
            capitalLetterCount++;
        }
        else if (lettersInFile >= '0' && lettersInFile <= '9')
        {
            integerCount++;
        }
        else if (lettersInFile == ' ' || lettersInFile == '\n' || lettersInFile == '\t')
        {
            emptySpacesCount++;
        }
        else
        {
            specialCharCount++;
        }
        totalCharCount++;
    }

    // Output results
    cout << "\n\nYour selected file \"" << fileName << "\" has " << totalCharCount << " total characters\n"
         << "\tOf these characters:\n"
         << "\t\t" << integerCount << " are digits.\n"
         << "\t\t" << (lowerLetterCount + capitalLetterCount) << " are letters (" << capitalLetterCount << " upper case and " << lowerLetterCount << " lower case).\n"
         << "\t\t" << emptySpacesCount << " are white space characters - tabs, spaces, or newlines.\n"
         << "\t\t" << specialCharCount << " are special characters other than white space characters.\n";

    inputFile.close();

    system("COLOR 07"); // Reset the console color back to default
    system("pause");
    return 0;
}
