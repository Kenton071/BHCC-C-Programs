// Print My Name Banner. This changes the color of the window, prints my name, and
// Print My Name (K.Tran)
// Programmer: Kenton Tran
// Last Modified: 9/16/2024, 10:17 PM

#include <iostream>
using namespace std;

int main()
{
    system("TITLE Print My Name  by K.Tran");
    system("color 31");

    cout << "\n"
         << "\t\t This lab prints my name on the monitor  \n"
         << "\t\t        within double quotes             \n"
         << "\t\t               Lab #1                    \n"
         << "\t\t            by  K. Tran              \n\n\n";

    cout << "\"Kenton\"\n\n";

    system("pause");
    return 0;
}
