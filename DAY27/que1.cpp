#include <iostream>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
};

int main() {
    Student s[100];
    int n = 0, choice, searchRoll;

    do {
        cout << "\n===== Student Record Management System =====" << endl;
        cout << "1. Add Student Record" << endl;
        cout << "2. Display All Records" << endl;
        cout << "3. Search Student by Roll Number" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Roll Number: ";
                cin >> s[n].rollNo;
                cout << "Enter Name: ";
                cin >> s[n].name;
                cout << "Enter Marks: ";
                cin >> s[n].marks;
                n++;
                cout << "Student record added successfully!" << endl;
                break;

            case 2:
                if (n == 0) {
                    cout << "No records found." << endl;
                } else {
                    cout << "\nStudent Records:\n";
                    for (int i = 0; i < n; i++) {
                        cout << "Roll No: " << s[i].rollNo
                             << ", Name: " << s[i].name
                             << ", Marks: " << s[i].marks << endl;
                    }
                }
                break;

            case 3:
                cout << "Enter Roll Number to search: ";
                cin >> searchRoll;

                bool found = false;
                for (int i = 0; i < n; i++) {
                    if (s[i].rollNo == searchRoll) {
                        cout << "Record Found:" << endl;
                        cout << "Roll No: " << s[i].rollNo << endl;
                        cout << "Name: " << s[i].name << endl;
                        cout << "Marks: " << s[i].marks << endl;
                        found = true;
                        break;
                    }
                }

                if (!found)
                    cout << "Student record not found." << endl;
                break;

            case 4:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}