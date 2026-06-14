#include <iostream>
using namespace std;

int main() {
    long long n;

    cout << "Enter a number: ";
    cin >> n;

    long long largestPrime = -1;

    // Remove all factors of 2
    while (n % 2 == 0) {
        largestPrime = 2;
        n /= 2;
    }

    // Check odd factors
    for (long long i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            largestPrime = i;
            n /= i;
        }
    }

    // If remaining number is a prime > 2
    if (n > 2) {
        largestPrime = n;
    }

    cout << "Largest prime factor = " << largestPrime << endl;

    return 0;
}