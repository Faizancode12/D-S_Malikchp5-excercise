#include <iostream>
using namespace std;

int main()
{
    long long n;
    
    cout << "Enter a positive integer: ";
    cin >> n;
    
    int sum = 0;
    int position = 0;
    long long temp = n;
    
    while (temp > 0)
    {
        int digit = temp % 10;
        
        if (position % 2 == 0)
            sum += digit;
        else
            sum -= digit;
        
        temp /= 10;
        position++;
    }
    
    if (sum % 11 == 0)
        cout << n << " is divisible by 11." << endl;
    else
        cout << n << " is not divisible by 11." << endl;
    
    return 0;
}