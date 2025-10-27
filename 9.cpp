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
    for (int i = firstNum; i <= secondNum; i++)
    {
        if (i % 2 != 0)
            cout << i << " ";
    }
    cout << endl;
    
    cout << "\nSum of all even numbers: ";
    int sumEven = 0;
    for (int i = firstNum; i <= secondNum; i++)
    {
        if (i % 2 == 0)
            sumEven += i;
    }
    cout << sumEven << endl;
    
    cout << "\nNumbers and their squares between 1 and 10:\n";
    for (int i = 1; i <= 10; i++)
    {
        cout << i << " squared = " << (i * i) << endl;
    }
    cout << "\nSum of squares of odd numbers: ";
    int sumSquareOdd = 0;
    for (int i = firstNum; i <= secondNum; i++)
    {
        if (i % 2 != 0)
            sumSquareOdd += (i * i);
    }
    cout << sumSquareOdd << endl;
    cout << "\nAll uppercase letters:\n";
    for (char ch = 'A'; ch <= 'Z'; ch++)
    {
        cout << ch << " ";
    }
    cout << endl;
    
    return 0;
}