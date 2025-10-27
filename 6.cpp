#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int num;
    
    cout << "Enter a positive integer: ";
    cin >> num;
    
    if (num <= 1)
    {
        cout << num << " is not a prime number." << endl;
    }
    else if (num == 2)
    {
        cout << num << " is a prime number." << endl;
    }
    else
    {
        bool isPrime = true;
        int sqrtNum = sqrt(num);
        
        for (int i = 2; i <= sqrtNum; i++)
        {
            if (num % i == 0)
            {
                isPrime = false;
                break;
            }
        }
        
        if (isPrime)
            cout << num << " is a prime number." << endl;
        else
            cout << num << " is not a prime number." << endl;
    }
    
    return 0;
}