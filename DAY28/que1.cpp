#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
};

int main() {
    Book books[100];
    int count = 0;
    int choice, searchId;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by ID\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (count >= 100) {
                cout << "Library is full!\n";
                break;
            }

            cout << "Enter Book ID: ";
            cin >> books[count].id;

            cin.ignore();

            cout << "Enter Book Title: ";
            getline(cin, books[count].title);

            cout << "Enter Author Name: ";
            getline(cin, books[count].author);

            count++;
            cout << "Book added successfully.\n";
            break;

        case 2:
            if (count == 0) {
                cout << "No books available.\n";
            } else {
                cout << "\n----- Book List -----\n";
                for (int i = 0; i < count; i++) {
                    cout << "\nBook " << i + 1 << endl;
                    cout << "Book ID : " << books[i].id << endl;
                    cout << "Title   : " << books[i].title << endl;
                    cout << "Author  : " << books[i].author << endl;
                }
            }
            break;

        case 3: {
            bool found = false;

            cout << "Enter Book ID to search: ";
            cin >> searchId;

            for (int i = 0; i < count; i++) {
                if (books[i].id == searchId) {
                    cout << "\nBook Found!\n";
                    cout << "Book ID : " << books[i].id << endl;
                    cout << "Title   : " << books[i].title << endl;
                    cout << "Author  : " << books[i].author << endl;
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Book not found.\n";
            }
            break;
        }

        case 4:
            cout << "Thank you for using the Library Management System.\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}