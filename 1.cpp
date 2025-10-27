#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int num;
    
    cout << "Enter an integer: ";
    cin >> num;
    
    int absNum = abs(num);
    
    int temp = absNum;
    int digitCount = 0;
    if (temp == 0) {
        digitCount = 1;
    } else {
        while (temp > 0) {
            temp /= 10;
            digitCount++;
        }
    }
    
    cout << "Individual digits: ";
    for (int i = digitCount - 1; i >= 0; i--) {
        int divisor = pow(10, i);
        int digit = (absNum / divisor) % 10;
        cout << digit << " ";
    }
    cout << endl;
    
    int sum = 0;
    temp = absNum;
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    
    cout << "Sum of digits: " << sum << endl;
    
    return 0;
}