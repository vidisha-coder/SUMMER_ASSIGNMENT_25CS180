#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;

int rollNo[MAX];
string name[MAX];
float marks[MAX];
int count = 0;

// Function to add student
void addStudent() {
    if (count == MAX) {
        cout << "Record is full!" << endl;
        return;
    }

    cout << "Enter Roll Number: ";
    cin >> rollNo[count];

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, name[count]);

    cout << "Enter Marks: ";
    cin >> marks[count];

    count++;

    cout << "Student added successfully.\n";
}

// Function to display students
void displayStudents() {
    if (count == 0) {
        cout << "No records found.\n";
        return;
    }

    cout << "\n===== STUDENT RECORDS =====\n";

    for (int i = 0; i < count; i++) {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Roll No : " << rollNo[i] << endl;
        cout << "Name    : " << name[i] << endl;
        cout << "Marks   : " << marks[i] << endl;
    }
}

// Function to search student
void searchStudent() {
    if (count == 0) {
        cout << "No records available.\n";
        return;
    }

    int searchRoll;
    bool found = false;

    cout << "Enter Roll Number: ";
    cin >> searchRoll;

    for (int i = 0; i < count; i++) {
        if (rollNo[i] == searchRoll) {
            cout << "\nStudent Found\n";
            cout << "Roll No : " << rollNo[i] << endl;
            cout << "Name    : " << name[i] << endl;
            cout << "Marks   : " << marks[i] << endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Student not found.\n";
}

// Function to update marks
void updateMarks() {
    int searchRoll;
    bool found = false;

    cout << "Enter Roll Number: ";
    cin >> searchRoll;

    for (int i = 0; i < count; i++) {
        if (rollNo[i] == searchRoll) {
            cout << "Enter New Marks: ";
            cin >> marks[i];
            cout << "Marks updated successfully.\n";
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Student not found.\n";
}

// Function to delete student
void deleteStudent() {
    int searchRoll;
    bool found = false;

    cout << "Enter Roll Number: ";
    cin >> searchRoll;

    for (int i = 0; i < count; i++) {
        if (rollNo[i] == searchRoll) {

            for (int j = i; j < count - 1; j++) {
                rollNo[j] = rollNo[j + 1];
                name[j] = name[j + 1];
                marks[j] = marks[j + 1];
            }

            count--;

            cout << "Record deleted successfully.\n";
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Student not found.\n";
}

int main() {

    int choice;

    do {

        cout << "\n========== STUDENT MANAGEMENT SYSTEM ==========\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Marks\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            addStudent();
            break;

        case 2:
            displayStudents();
            break;

        case 3:
            searchStudent();
            break;

        case 4:
            updateMarks();
            break;

        case 5:
            deleteStudent();
            break;

        case 6:
            cout << "Thank you for using the system." << endl;
            break;

        default:
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}