#include <iostream>
#include <string>
using namespace std;

int main() {
    int bookId[100];
    string bookName[100];
    string author[100];
    bool issued[100];

    int count = 0;
    int choice;

    do {
        cout << "\n===== MINI LIBRARY SYSTEM =====" << endl;
        cout << "1. Add Book" << endl;
        cout << "2. Display All Books" << endl;
        cout << "3. Search Book" << endl;
        cout << "4. Issue Book" << endl;
        cout << "5. Return Book" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (count >= 100) {
                cout << "Library is full!" << endl;
                break;
            }

            cout << "Enter Book ID: ";
            cin >> bookId[count];

            cin.ignore();

            cout << "Enter Book Name: ";
            getline(cin, bookName[count]);

            cout << "Enter Author Name: ";
            getline(cin, author[count]);

            issued[count] = false;

            count++;

            cout << "Book added successfully." << endl;
            break;

        case 2:
            if (count == 0) {
                cout << "No books available." << endl;
            } else {
                cout << "\n------ BOOK LIST ------" << endl;

                for (int i = 0; i < count; i++) {
                    cout << "\nBook ID : " << bookId[i] << endl;
                    cout << "Book Name : " << bookName[i] << endl;
                    cout << "Author : " << author[i] << endl;

                    if (issued[i])
                        cout << "Status : Issued" << endl;
                    else
                        cout << "Status : Available" << endl;
                }
            }
            break;

        case 3: {
            int id;
            bool found = false;

            cout << "Enter Book ID to Search: ";
            cin >> id;

            for (int i = 0; i < count; i++) {
                if (bookId[i] == id) {
                    cout << "\nBook Found!" << endl;
                    cout << "Book Name : " << bookName[i] << endl;
                    cout << "Author : " << author[i] << endl;

                    if (issued[i])
                        cout << "Status : Issued" << endl;
                    else
                        cout << "Status : Available" << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Book not found." << endl;

            break;
        }

        case 4: {
            int id;
            bool found = false;

            cout << "Enter Book ID to Issue: ";
            cin >> id;

            for (int i = 0; i < count; i++) {
                if (bookId[i] == id) {
                    found = true;

                    if (issued[i]) {
                        cout << "Book is already issued." << endl;
                    } else {
                        issued[i] = true;
                        cout << "Book issued successfully." << endl;
                    }
                    break;
                }
            }

            if (!found)
                cout << "Book not found." << endl;

            break;
        }

        case 5: {
            int id;
            bool found = false;

            cout << "Enter Book ID to Return: ";
            cin >> id;

            for (int i = 0; i < count; i++) {
                if (bookId[i] == id) {
                    found = true;

                    if (!issued[i]) {
                        cout << "Book is already available." << endl;
                    } else {
                        issued[i] = false;
                        cout << "Book returned successfully." << endl;
                    }
                    break;
                }
            }

            if (!found)
                cout << "Book not found." << endl;

            break;
        }

        case 6:
            cout << "Thank you for using the Mini Library System." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}