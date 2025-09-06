#include <iostream>
using namespace std;

struct Passenger {
    string pname;
    Passenger *next;
    Passenger(string n) : pname(n), next(nullptr) {}
};

class ReservationList {
    Passenger *front;
public:
    ReservationList() {
        front = nullptr;
    }

    void bookTicket(string pname) {
        Passenger *node = new Passenger(pname);

        if (front == nullptr || pname < front->pname) {
            node->next = front;
            front = node;
            cout << "Ticket booked successfully.\n";
            return;
        }

        Passenger *curr = front;
        while (curr->next != nullptr && curr->next->pname < pname) {
            curr = curr->next;
        }

        if (curr->next != nullptr && curr->next->pname == pname) {
            cout << "This passenger already has a booking.\n";
            delete node;
            return;
        }

        node->next = curr->next;
        curr->next = node;
        cout << "Ticket booked successfully.\n";
    }

    void removeTicket(string pname) {
        if (front == nullptr) {
            cout << "Reservation list is empty.\n";
            return;
        }

        if (front->pname == pname) {
            Passenger *tmp = front;
            front = front->next;
            delete tmp;
            cout << "Booking cancelled.\n";
            return;
        }

        Passenger *curr = front;
        while (curr->next != nullptr && curr->next->pname != pname) {
            curr = curr->next;
        }

        if (curr->next == nullptr) {
            cout << "No booking found for " << pname << ".\n";
        } else {
            Passenger *tmp = curr->next;
            curr->next = tmp->next;
            delete tmp;
            cout << "Booking cancelled.\n";
        }
    }

    void searchTicket(string pname) {
        Passenger *curr = front;
        while (curr != nullptr) {
            if (curr->pname == pname) {
                cout << pname << " is on the reservation list.\n";
                return;
            }
            curr = curr->next;
        }
        cout << pname << " has no reservation.\n";
    }

    void showPassengers() {
        if (front == nullptr) {
            cout << "No passengers booked yet.\n";
            return;
        }

        cout << "Passenger list: ";
        Passenger *curr = front;
        while (curr != nullptr) {
            cout << curr->pname << " -> ";
            curr = curr->next;
        }
        cout << "NULL\n";
    }
};

int main() {
    ReservationList r;
    int opt;
    string pname;

    cout << "\n--- Airline Reservation Menu ---\n";
    cout << "1. Book Ticket\n";
    cout << "2. Cancel Ticket\n";
    cout << "3. Search Passenger\n";
    cout << "4. Display All\n";
    cout << "5. Exit\n";

    do {
        cout << "Choose option: ";
        cin >> opt;

        switch (opt) {
            case 1:
                cout << "Enter passenger name: ";
                cin >> pname;
                r.bookTicket(pname);
                break;
            case 2:
                cout << "Enter passenger name: ";
                cin >> pname;
                r.removeTicket(pname);
                break;
            case 3:
                cout << "Enter passenger name: ";
                cin >> pname;
                r.searchTicket(pname);
                break;
            case 4:
                r.showPassengers();
                break;
            case 5:
                cout << "Closing system...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (opt != 5);

    return 0;
}
