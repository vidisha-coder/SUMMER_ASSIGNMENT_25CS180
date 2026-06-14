#include <iostream>
using namespace std;

long long fibonacci(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;

    cout << "Enter the position (n): ";
    cin >> n;

    cout << "Fibonacci term at position " << n << " is " << fibonacci(n);

    return 0;
}