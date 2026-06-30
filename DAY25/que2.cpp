#include <iostream>
using namespace std;

int main() {
    string str1, str2;
    bool present[256] = {false};
    bool printed[256] = {false};

    cout << "Enter first string: ";
    getline(cin, str1);

    cout << "Enter second string: ";
    getline(cin, str2);

    // Mark characters present in the first string
    for (char ch : str1) {
        present[(unsigned char)ch] = true;
    }

    cout << "Common characters: ";

    // Print common characters only once
    for (char ch : str2) {
        if (present[(unsigned char)ch] && !printed[(unsigned char)ch]) {
            cout << ch << " ";
            printed[(unsigned char)ch] = true;
        }
    }

    return 0;
}