#include <iostream>
#include <string>
using namespace std;

struct Contact {
    string name;
    string phone;
    string email;
};

int main() {
    Contact contacts[100];
    int count = 0;
    int choice;
    string searchName;
    bool found;

    do {
        cout << "\n===== Contact Management System =====" << endl;
        cout << "1. Add Contact" << endl;
        cout << "2. Display All Contacts" << endl;
        cout << "3. Search Contact" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (count >= 100) {
                cout << "Contact list is full!" << endl;
                break;
            }

            cin.ignore();

            cout << "Enter Name: ";
            getline(cin, contacts[count].name);

            cout << "Enter Phone Number: ";
            getline(cin, contacts[count].phone);

            cout << "Enter Email: ";
            getline(cin, contacts[count].email);

            count++;
            cout << "Contact added successfully!" << endl;
            break;

        case 2:
            if (count == 0) {
                cout << "No contacts available." << endl;
            } else {
                cout << "\n===== Contact List =====" << endl;

                for (int i = 0; i < count; i++) {
                    cout << "\nContact " << i + 1 << endl;
                    cout << "Name  : " << contacts[i].name << endl;
                    cout << "Phone : " << contacts[i].phone << endl;
                    cout << "Email : " << contacts[i].email << endl;
                }
            }
            break;

        case 3:
            if (count == 0) {
                cout << "No contacts available." << endl;
                break;
            }

            cin.ignore();

            cout << "Enter Name to Search: ";
            getline(cin, searchName);

            found = false;

            for (int i = 0; i < count; i++) {
                if (contacts[i].name == searchName) {
                    cout << "\nContact Found!" << endl;
                    cout << "Name  : " << contacts[i].name << endl;
                    cout << "Phone : " << contacts[i].phone << endl;
                    cout << "Email : " << contacts[i].email << endl;
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Contact not found." << endl;
            }
            break;

        case 4:
            cout << "Thank you for using the Contact Management System." << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 4);

    return 0;
}