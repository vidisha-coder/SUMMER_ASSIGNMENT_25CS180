#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    string str;
    
    cout << "Enter a string: ";
    getline(cin, str);

    unordered_map<char, int> freq;

    // Count frequency of each character
    for (char ch : str) {
        freq[ch]++;
    }

    // Find the first non-repeating character
    for (char ch : str) {
        if (freq[ch] == 1) {
            cout << "First non-repeating character: " << ch << endl;
            return 0;
        }
    }

    cout << "No non-repeating character found." << endl;

    return 0;
}