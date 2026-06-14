#include <iostream>
using namespace std;

int sumOfDigits(int n) {
    if (n == 0)
        return 0;

    return (n % 10) + sumOfDigits(n / 10);
}

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    if (n < 0)
        n = -n; // handle negative numbers

    cout << "Sum of digits = " << sumOfDigits(n);

    return 0;
}