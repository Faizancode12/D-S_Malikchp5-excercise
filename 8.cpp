#include <iostream>
using namespace std;

int main()
{
    int firstNum, secondNum;
    
    cout << "Enter two integers (firstNum must be less than secondNum): ";
    cin >> firstNum >> secondNum;
    
    if (firstNum >= secondNum)
    {
        cout << "Error: firstNum must be less than secondNum" << endl;
        return 1;
    }
    
    cout << "\nAll odd numbers between " << firstNum << " and " << secondNum << ":\n";
    int i = firstNum;
    while (i <= secondNum)
    {
        if (i % 2 != 0)
            cout << i << " ";
        i++;
    }
    cout << endl;
    
    cout << "\nSum of all even numbers: ";
    int sumEven = 0;
    i = firstNum;
    while (i <= secondNum)
    {
        if (i % 2 == 0)
            sumEven += i;
        i++;
    }
    cout << sumEven << endl;
    
    cout << "\nNumbers and their squares between 1 and 10:\n";
    i = 1;
    while (i <= 10)
    {
        cout << i << " squared = " << (i * i) << endl;
        i++;
    }

    cout << "\nSum of squares of odd numbers: ";
    int sumSquareOdd = 0;
    i = firstNum;
    while (i <= secondNum)
    {
        if (i % 2 != 0)
            sumSquareOdd += (i * i);
        i++;
    }
    cout << sumSquareOdd << endl;
    
    cout << "\nAll uppercase letters:\n";
    char ch = 'A';
    while (ch <= 'Z')
    {
        cout << ch << " ";
        ch++;
    }
    cout << endl;
    
    return 0;
}