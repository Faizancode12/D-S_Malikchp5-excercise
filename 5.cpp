#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    
    cout << "Enter two integers: ";
    cin >> num1 >> num2;
    
    int multiplesOf3 = 0;
    int multiplesOf5 = 0;
    
    if (num1 > num2)
    {
        int temp = num1;
        num1 = num2;
        num2 = temp;
    }
    
    for (int i = num1; i <= num2; i++)
    {
        if (i % 3 == 0)
            multiplesOf3++;
        if (i % 5 == 0)
            multiplesOf5++;
    }
    
    cout << "Numbers that are multiples of 3: " << multiplesOf3 << endl;
    cout << "Numbers that are multiples of 5: " << multiplesOf5 << endl;
    
    return 0;
}