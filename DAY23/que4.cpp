#include <iostream>
using namespace std;

int main() {
    string str;
    int freq[256] = {0};

    cout << "Enter a string: ";
    getline(cin, str);

    // Count frequency of each character
    for (char ch : str) {
        freq[(unsigned char)ch]++;
    }

    // Find maximum occurring character
    char maxChar;
    int maxFreq = 0;

    for (char ch : str) {
        if (freq[(unsigned char)ch] > maxFreq) {
            maxFreq = freq[(unsigned char)ch];
            maxChar = ch;
        }
    }

    cout << "Maximum occurring character: " << maxChar << endl;
    cout << "Frequency: " << maxFreq << endl;

    return 0;
}