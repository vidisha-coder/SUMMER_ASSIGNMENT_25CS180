#include <iostream>
using namespace std;

int main() {
    int arr[100], n = 0;
    int choice, key;
    bool inserted = false;

    do {
        cout << "\n===== MENU-DRIVEN ARRAY OPERATIONS =====" << endl;
        cout << "1. Insert Array Elements" << endl;
        cout << "2. Display Array" << endl;
        cout << "3. Find Largest Element" << endl;
        cout << "4. Find Smallest Element" << endl;
        cout << "5. Find Sum of Elements" << endl;
        cout << "6. Search an Element" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter number of elements: ";
            cin >> n;

            cout << "Enter array elements:" << endl;
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }

            inserted = true;
            cout << "Array inserted successfully." << endl;
            break;

        case 2:
            if (!inserted) {
                cout << "Please insert the array first." << endl;
            } else {
                cout << "Array Elements: ";
                for (int i = 0; i < n; i++) {
                    cout << arr[i] << " ";
                }
                cout << endl;
            }
            break;

        case 3:
            if (!inserted) {
                cout << "Please insert the array first." << endl;
            } else {
                int largest = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] > largest)
                        largest = arr[i];
                }
                cout << "Largest Element = " << largest << endl;
            }
            break;

        case 4:
            if (!inserted) {
                cout << "Please insert the array first." << endl;
            } else {
                int smallest = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] < smallest)
                        smallest = arr[i];
                }
                cout << "Smallest Element = " << smallest << endl;
            }
            break;

        case 5:
            if (!inserted) {
                cout << "Please insert the array first." << endl;
            } else {
                int sum = 0;
                for (int i = 0; i < n; i++) {
                    sum += arr[i];
                }
                cout << "Sum of Elements = " << sum << endl;
            }
            break;

        case 6:
            if (!inserted) {
                cout << "Please insert the array first." << endl;
            } else {
                cout << "Enter element to search: ";
                cin >> key;

                bool found = false;

                for (int i = 0; i < n; i++) {
                    if (arr[i] == key) {
                        cout << "Element found at position " << i + 1 << endl;
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    cout << "Element not found." << endl;
                }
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