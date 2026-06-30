#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

int main() {
    string str;
    int choice;
    bool entered = false;

    do {
        cout << "\n===== MENU-DRIVEN STRING OPERATIONS =====" << endl;
        cout << "1. Enter String" << endl;
        cout << "2. Display String" << endl;
        cout << "3. Find String Length" << endl;
        cout << "4. Reverse String" << endl;
        cout << "5. Convert to Uppercase" << endl;
        cout << "6. Convert to Lowercase" << endl;
        cout << "7. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {

        case 1:
            cout << "Enter a string: ";
            getline(cin, str);
            entered = true;
            cout << "String stored successfully." << endl;
            break;

        case 2:
            if (entered)
                cout << "String: " << str << endl;
            else
                cout << "Please enter a string first." << endl;
            break;

        case 3:
            if (entered)
                cout << "Length of string: " << str.length() << endl;
            else
                cout << "Please enter a string first." << endl;
            break;

        case 4:
            if (entered) {
                string rev = str;
                reverse(rev.begin(), rev.end());
                cout << "Reversed String: " << rev << endl;
            } else {
                cout << "Please enter a string first." << endl;
            }
            break;

        case 5:
            if (entered) {
                string upper = str;
                for (int i = 0; i < upper.length(); i++) {
                    upper[i] = toupper(upper[i]);
                }
                cout << "Uppercase String: " << upper << endl;
            } else {
                cout << "Please enter a string first." << endl;
            }
            break;

        case 6:
            if (entered) {
                string lower = str;
                for (int i = 0; i < lower.length(); i++) {
                    lower[i] = tolower(lower[i]);
                }
                cout << "Lowercase String: " << lower << endl;
            } else {
                cout << "Please enter a string first." << endl;
            }
            break;

        case 7:
            cout << "Exiting program..." << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 7);

    return 0;
}