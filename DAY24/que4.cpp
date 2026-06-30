#include <iostream>
using namespace std;

int main() {
    string str;
    bool visited[256] = {false};

    cout << "Enter a string: ";
    getline(cin, str);

    string result = "";

    // Remove duplicate characters
    for (char ch : str) {
        if (!visited[(unsigned char)ch]) {
            visited[(unsigned char)ch] = true;
            result += ch;
        }
    }

    cout << "String after removing duplicates: " << result << endl;

    return 0;
}