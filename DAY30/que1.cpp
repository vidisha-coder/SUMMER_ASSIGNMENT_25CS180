#include <iostream>
#include <string>
using namespace std;

int main() {
    int rollNo[100];
    string name[100];
    float marks[100];
    int count = 0;
    int choice;

    do {
        cout << "\n===== STUDENT RECORD SYSTEM =====" << endl;
        cout << "1. Add Student Record" << endl;
        cout << "2. Display All Records" << endl;
        cout << "3. Search Student" << endl;
        cout << "4. Update Student Marks" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (count >= 100) {
                cout << "Record limit reached!" << endl;
                break;
            }

            cout << "Enter Roll Number: ";
            cin >> rollNo[count];

            cin.ignore();

            cout << "Enter Student Name: ";
            getline(cin, name[count]);

            cout << "Enter Marks: ";
            cin >> marks[count];

            count++;
            cout << "Student record added successfully." << endl;
            break;

        case 2:
            if (count == 0) {
                cout << "No records found." << endl;
            } else {
                cout << "\n----- STUDENT RECORDS -----" << endl;
                for (int i = 0; i < count; i++) {
                    cout << "\nStudent " << i + 1 << endl;
                    cout << "Roll Number : " << rollNo[i] << endl;
                    cout << "Name        : " << name[i] << endl;
                    cout << "Marks       : " << marks[i] << endl;
                }
            }
            break;

        case 3: {
            if (count == 0) {
                cout << "No records found." << endl;
                break;
            }

            int searchRoll;
            bool found = false;

            cout << "Enter Roll Number to Search: ";
            cin >> searchRoll;

            for (int i = 0; i < count; i++) {
                if (rollNo[i] == searchRoll) {
                    cout << "\nStudent Found!" << endl;
                    cout << "Roll Number : " << rollNo[i] << endl;
                    cout << "Name        : " << name[i] << endl;
                    cout << "Marks       : " << marks[i] << endl;
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Student not found." << endl;

            break;
        }

        case 4: {
            if (count == 0) {
                cout << "No records found." << endl;
                break;
            }

            int updateRoll;
            bool found = false;

            cout << "Enter Roll Number: ";
            cin >> updateRoll;

            for (int i = 0; i < count; i++) {
                if (rollNo[i] == updateRoll) {
                    cout << "Enter New Marks: ";
                    cin >> marks[i];
                    cout << "Marks updated successfully." << endl;
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Student not found." << endl;

            break;
        }

        case 5:
            cout << "Thank you for using the Student Record System." << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}