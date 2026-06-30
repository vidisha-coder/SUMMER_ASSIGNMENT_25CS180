#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int accountNumber;
    double balance = 0.0;
    double amount;
    int choice;
    bool accountCreated = false;

    do {
        cout << "\n===== Bank Account System =====" << endl;
        cout << "1. Create Account" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Check Balance" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (accountCreated) {
                cout << "Account already exists!" << endl;
                break;
            }

            cout << "Enter Account Number: ";
            cin >> accountNumber;

            cin.ignore();

            cout << "Enter Account Holder Name: ";
            getline(cin, name);

            cout << "Enter Initial Balance: ";
            cin >> balance;

            accountCreated = true;
            cout << "Account created successfully!" << endl;
            break;

        case 2:
            if (!accountCreated) {
                cout << "Please create an account first." << endl;
                break;
            }

            cout << "Enter amount to deposit: ";
            cin >> amount;

            if (amount > 0) {
                balance += amount;
                cout << "Deposit successful." << endl;
            } else {
                cout << "Invalid amount." << endl;
            }
            break;

        case 3:
            if (!accountCreated) {
                cout << "Please create an account first." << endl;
                break;
            }

            cout << "Enter amount to withdraw: ";
            cin >> amount;

            if (amount <= 0) {
                cout << "Invalid amount." << endl;
            } else if (amount > balance) {
                cout << "Insufficient balance." << endl;
            } else {
                balance -= amount;
                cout << "Withdrawal successful." << endl;
            }
            break;

        case 4:
            if (!accountCreated) {
                cout << "Please create an account first." << endl;
            } else {
                cout << "\nAccount Number : " << accountNumber << endl;
                cout << "Account Holder : " << name << endl;
                cout << "Current Balance: Rs. " << balance << endl;
            }
            break;

        case 5:
            cout << "Thank you for using the Bank Account System." << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}