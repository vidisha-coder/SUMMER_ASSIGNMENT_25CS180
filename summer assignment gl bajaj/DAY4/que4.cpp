#include <iostream>
using namespace std;

int main() {
    int start, end;

    cout << "Enter start and end of range: ";
    cin >> start >> end;

    cout << "Armstrong numbers between " << start << " and " << end << " are: ";

    for (int num = start; num <= end; num++) {
        int temp = num, n = 0, result = 0;

        // Count digits
        while (temp != 0) {
            temp /= 10;
            n++;
        }

        temp = num;

        // Calculate Armstrong sum
        while (temp != 0) {
            int digit = temp % 10;

            int power = 1;
            for (int i = 1; i <= n; i++) {
                power *= digit;
            }

            result += power;
            temp /= 10;
        }

        if (result == num) {
            cout << num << " ";
        }
    }

    return 0;
}