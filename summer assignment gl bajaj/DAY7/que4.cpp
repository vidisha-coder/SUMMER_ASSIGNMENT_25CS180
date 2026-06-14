#include <iostream>
using namespace std;

// Helper function for recursion
void reverseNumber(int n, int &rev) {
    if (n == 0)
        return;

    rev = rev * 10 + (n % 10);
    reverseNumber(n / 10, rev);
}

int main() {
    int n, rev = 0;

    cout << "Enter a number: ";
    cin >> n;

    if (n < 0) {
        n = -n; // handle negative numbers
    }

    reverseNumber(n, rev);

    cout << "Reversed number = " << rev;

    return 0;
}