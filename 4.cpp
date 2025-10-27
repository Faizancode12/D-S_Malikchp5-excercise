#include <iostream>
#include <string>
using namespace std;

int main()
{
    string phoneNumber;
    
    cout << "Enter a telephone number (letters): ";
    cin >> phoneNumber;
    
    cout << "Corresponding digits: ";
    
    int digitCount = 0;
    for (int i = 0; i < phoneNumber.length() && digitCount < 7; i++)
    {
        char ch = phoneNumber[i];
        
        if (ch >= 'a' && ch <= 'z')
            ch = ch - 32;
        
        if (ch >= 'A' && ch <= 'Z')
        {
            if (ch >= 'A' && ch <= 'C')
                cout << '2';
            else if (ch >= 'D' && ch <= 'F')
                cout << '3';
            else if (ch >= 'G' && ch <= 'I')
                cout << '4';
            else if (ch >= 'J' && ch <= 'L')
                cout << '5';
            else if (ch >= 'M' && ch <= 'O')
                cout << '6';
            else if (ch >= 'P' && ch <= 'S')
                cout << '7';
            else if (ch >= 'T' && ch <= 'V')
                cout << '8';
            else if (ch >= 'W' && ch <= 'Z')
                cout << '9';
            
            digitCount++;
            
            if (digitCount == 3)
                cout << '-';
        }
    }
    
    cout << endl;
    
    return 0;
}