#include <iostream>
using namespace std;

int main() {
    int num, original, remainder, result = 0, n = 0;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    // Count number of digits
    int temp = num;
    while (temp != 0) {
        temp /= 10;
        n++;
    }

    // Calculate Armstrong sum
    temp = num;
    while (temp != 0) {
        remainder = temp % 10;

        int power = 1;
        for (int i = 1; i <= n; i++) {
            power *= remainder;
        }

        result += power;
        temp /= 10;
    }

    if (result == original)
        cout << original << " is an Armstrong number";
    else
        cout << original << " is not an Armstrong number";

    return 0;
}