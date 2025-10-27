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
    do
    {
        if (i % 2 != 0)
            cout << i << " ";
        i++;
    } while (i <= secondNum);
    cout << endl;

    cout << "\nSum of all even numbers: ";
    int sumEven = 0;
    i = firstNum;
    do
    {
        if (i % 2 == 0)
            sumEven += i;
        i++;
    } while (i <= secondNum);
    cout << sumEven << endl;
    cout << "\nNumbers and their squares between 1 and 10:\n";
    i = 1;
    do
    {
        cout << i << " squared = " << (i * i) << endl;
        i++;
    } while (i <= 10);

    cout << "\nSum of squares of odd numbers: ";
    int sumSquareOdd = 0;
    i = firstNum;
    do
    {
        if (i % 2 != 0)
            sumSquareOdd += (i * i);
        i++;
    } while (i <= secondNum);
    cout << sumSquareOdd << endl;

    cout << "\nAll uppercase letters:\n";
    char ch = 'A';
    do
    {
        cout << ch << " ";
        ch++;
    } while (ch <= 'Z');
    cout << endl;
    
    return 0;
}