#include <iostream>
#include <string>
using namespace std;

struct Product {
    int id;
    string name;
    int quantity;
    float price;
};

int main() {
    Product product[100];
    int count = 0;
    int choice;

    do {
        cout << "\n===== INVENTORY MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Product" << endl;
        cout << "2. Display All Products" << endl;
        cout << "3. Search Product" << endl;
        cout << "4. Update Quantity" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (count >= 100) {
                cout << "Inventory is full!" << endl;
                break;
            }

            cout << "Enter Product ID: ";
            cin >> product[count].id;

            cin.ignore();

            cout << "Enter Product Name: ";
            getline(cin, product[count].name);

            cout << "Enter Quantity: ";
            cin >> product[count].quantity;

            cout << "Enter Price: ";
            cin >> product[count].price;

            count++;
            cout << "Product added successfully." << endl;
            break;

        case 2:
            if (count == 0) {
                cout << "No products available." << endl;
            } else {
                cout << "\n----- PRODUCT LIST -----" << endl;
                for (int i = 0; i < count; i++) {
                    cout << "\nProduct " << i + 1 << endl;
                    cout << "ID       : " << product[i].id << endl;
                    cout << "Name     : " << product[i].name << endl;
                    cout << "Quantity : " << product[i].quantity << endl;
                    cout << "Price    : Rs. " << product[i].price << endl;
                }
            }
            break;

        case 3: {
            if (count == 0) {
                cout << "No products available." << endl;
                break;
            }

            int searchId;
            bool found = false;

            cout << "Enter Product ID to search: ";
            cin >> searchId;

            for (int i = 0; i < count; i++) {
                if (product[i].id == searchId) {
                    cout << "\nProduct Found!" << endl;
                    cout << "ID       : " << product[i].id << endl;
                    cout << "Name     : " << product[i].name << endl;
                    cout << "Quantity : " << product[i].quantity << endl;
                    cout << "Price    : Rs. " << product[i].price << endl;
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Product not found." << endl;

            break;
        }

        case 4: {
            if (count == 0) {
                cout << "No products available." << endl;
                break;
            }

            int updateId, newQuantity;
            bool found = false;

            cout << "Enter Product ID: ";
            cin >> updateId;

            for (int i = 0; i < count; i++) {
                if (product[i].id == updateId) {
                    cout << "Enter New Quantity: ";
                    cin >> newQuantity;
                    product[i].quantity = newQuantity;
                    cout << "Quantity updated successfully." << endl;
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Product not found." << endl;

            break;
        }

        case 5:
            cout << "Thank you for using the Inventory Management System." << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}