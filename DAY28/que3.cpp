#include <iostream>
#include <string>
using namespace std;

int main() {
    const int TOTAL_SEATS = 50;
    int availableSeats = TOTAL_SEATS;
    int bookedTickets = 0;
    int choice, tickets;
    string customerName;

    do {
        cout << "\n===== Ticket Booking System =====" << endl;
        cout << "1. Book Ticket" << endl;
        cout << "2. Cancel Ticket" << endl;
        cout << "3. Check Available Seats" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (availableSeats == 0) {
                cout << "Sorry! No seats available." << endl;
                break;
            }

            cin.ignore();

            cout << "Enter Customer Name: ";
            getline(cin, customerName);

            cout << "Enter Number of Tickets: ";
            cin >> tickets;

            if (tickets <= 0) {
                cout << "Invalid number of tickets." << endl;
            }
            else if (tickets > availableSeats) {
                cout << "Only " << availableSeats << " seat(s) available." << endl;
            }
            else {
                bookedTickets += tickets;
                availableSeats -= tickets;
                cout << "Ticket booked successfully for " << customerName << "." << endl;
            }
            break;

        case 2:
            if (bookedTickets == 0) {
                cout << "No tickets have been booked yet." << endl;
                break;
            }

            cout << "Enter Number of Tickets to Cancel: ";
            cin >> tickets;

            if (tickets <= 0) {
                cout << "Invalid number of tickets." << endl;
            }
            else if (tickets > bookedTickets) {
                cout << "You have only " << bookedTickets << " booked ticket(s)." << endl;
            }
            else {
                bookedTickets -= tickets;
                availableSeats += tickets;
                cout << "Ticket cancelled successfully." << endl;
            }
            break;

        case 3:
            cout << "\nTotal Seats     : " << TOTAL_SEATS << endl;
            cout << "Booked Tickets  : " << bookedTickets << endl;
            cout << "Available Seats : " << availableSeats << endl;
            break;

        case 4:
            cout << "Thank you for using the Ticket Booking System." << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 4);

    return 0;
}