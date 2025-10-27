#include <iostream>
using namespace std;

int main()
{
    char ch;
    
    cout << "Enter a letter (uppercase or lowercase): ";
    cin >> ch;
    
    if (ch >= 'a' && ch <= 'z')
        ch = ch - 32;

    if (ch >= 'A' && ch <= 'Z')
    {
        if (ch >= 'A' && ch <= 'C')
            cout << "Telephone digit: 2" << endl;
        else if (ch >= 'D' && ch <= 'F')
            cout << "Telephone digit: 3" << endl;
        else if (ch >= 'G' && ch <= 'I')
            cout << "Telephone digit: 4" << endl;
        else if (ch >= 'J' && ch <= 'L')
            cout << "Telephone digit: 5" << endl;
        else if (ch >= 'M' && ch <= 'O')
            cout << "Telephone digit: 6" << endl;
        else if (ch >= 'P' && ch <= 'S')
            cout << "Telephone digit: 7" << endl;
        else if (ch >= 'T' && ch <= 'V')
            cout << "Telephone digit: 8" << endl;
        else if (ch >= 'W' && ch <= 'Z')
            cout << "Telephone digit: 9" << endl;
    }
    else
    {
        cout << "Error: Invalid input. Please enter a letter." << endl;
    }
    
    return 0;
}