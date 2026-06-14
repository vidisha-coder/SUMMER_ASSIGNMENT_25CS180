#include <iostream>
using namespace std;

int main() {
    long long binary;
    int decimal = 0, base = 1, lastDigit;

    cout << "Enter a binary number: ";
    cin >> binary;

    while (binary > 0) {
        lastDigit = binary % 10;
        decimal += lastDigit * base;
        base *= 2;
        binary /= 10;
    }

    cout << "Decimal: " << decimal << endl;

    return 0;
}