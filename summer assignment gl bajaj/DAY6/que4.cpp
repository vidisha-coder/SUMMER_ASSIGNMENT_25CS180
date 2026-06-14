#include <iostream>
using namespace std;

int main() {
    long long x;
    int n;
    long long result = 1;

    cout << "Enter base (x): ";
    cin >> x;

    cout << "Enter exponent (n): ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        result *= x;
    }

    cout << x << "^" << n << " = " << result << endl;

    return 0;
}