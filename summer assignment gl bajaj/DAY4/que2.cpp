#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the position (n): ";
    cin >> n;

    long long a = 0, b = 1, next;

    if (n == 0) {
        cout << "0";
        return 0;
    }

    for (int i = 2; i <= n; i++) {
        next = a + b;
        a = b;
        b = next;
    }

    cout << "Fibonacci term at position " << n << " is " << b;

    return 0;
}