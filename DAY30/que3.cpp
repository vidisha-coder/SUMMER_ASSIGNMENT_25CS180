#include <iostream>
#include <string>
using namespace std;

int main() {
    int empId[100];
    string empName[100];
    string department[100];
    float salary[100];

    int count = 0;
    int choice;

    do {
        cout << "\n===== MINI EMPLOYEE MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Employee" << endl;
        cout << "2. Display All Employees" << endl;
        cout << "3. Search Employee" << endl;
        cout << "4. Update Salary" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (count >= 100) {
                cout << "Employee record is full!" << endl;
                break;
            }

            cout << "Enter Employee ID: ";
            cin >> empId[count];

            cin.ignore();

            cout << "Enter Employee Name: ";
            getline(cin, empName[count]);

            cout << "Enter Department: ";
            getline(cin, department[count]);

            cout << "Enter Salary: ";
            cin >> salary[count];

            count++;

            cout << "Employee added successfully." << endl;
            break;

        case 2:
            if (count == 0) {
                cout << "No employee records found." << endl;
            } else {
                cout << "\n------ EMPLOYEE LIST ------" << endl;

                for (int i = 0; i < count; i++) {
                    cout << "\nEmployee " << i + 1 << endl;
                    cout << "ID         : " << empId[i] << endl;
                    cout << "Name       : " << empName[i] << endl;
                    cout << "Department : " << department[i] << endl;
                    cout << "Salary     : Rs. " << salary[i] << endl;
                }
            }
            break;

        case 3: {
            int id;
            bool found = false;

            cout << "Enter Employee ID to Search: ";
            cin >> id;

            for (int i = 0; i < count; i++) {
                if (empId[i] == id) {
                    cout << "\nEmployee Found!" << endl;
                    cout << "ID         : " << empId[i] << endl;
                    cout << "Name       : " << empName[i] << endl;
                    cout << "Department : " << department[i] << endl;
                    cout << "Salary     : Rs. " << salary[i] << endl;
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Employee not found." << endl;

            break;
        }

        case 4: {
            int id;
            bool found = false;

            cout << "Enter Employee ID: ";
            cin >> id;

            for (int i = 0; i < count; i++) {
                if (empId[i] == id) {
                    cout << "Enter New Salary: ";
                    cin >> salary[i];
                    cout << "Salary updated successfully." << endl;
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Employee not found." << endl;

            break;
        }

        case 5:
            cout << "Thank you for using the Mini Employee Management System." << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}