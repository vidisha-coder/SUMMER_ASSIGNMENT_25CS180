#include <iostream>
using namespace std;

struct Employee {
    int id;
    string name;
    float basicSalary;
    float hra;
    float da;
    float netSalary;
};

int main() {
    Employee emp[100];
    int n = 0, choice;

    do {
        cout << "\n===== Salary Management System =====" << endl;
        cout << "1. Add Employee Salary" << endl;
        cout << "2. Display Salary Records" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Employee ID: ";
                cin >> emp[n].id;

                cout << "Enter Employee Name: ";
                cin >> emp[n].name;

                cout << "Enter Basic Salary: ";
                cin >> emp[n].basicSalary;

                // Calculate HRA and DA
                emp[n].hra = 0.20 * emp[n].basicSalary;
                emp[n].da = 0.10 * emp[n].basicSalary;

                // Calculate Net Salary
                emp[n].netSalary = emp[n].basicSalary + emp[n].hra + emp[n].da;

                cout << "Salary record added successfully!" << endl;
                n++;
                break;

            case 2:
                if (n == 0) {
                    cout << "No salary records found." << endl;
                } else {
                    cout << "\n===== Salary Records =====" << endl;
                    for (int i = 0; i < n; i++) {
                        cout << "Employee ID : " << emp[i].id << endl;
                        cout << "Name        : " << emp[i].name << endl;
                        cout << "Basic Salary: " << emp[i].basicSalary << endl;
                        cout << "HRA         : " << emp[i].hra << endl;
                        cout << "DA          : " << emp[i].da << endl;
                        cout << "Net Salary  : " << emp[i].netSalary << endl;
                        cout << "-----------------------------" << endl;
                    }
                }
                break;

            case 3:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 3);

    return 0;
}