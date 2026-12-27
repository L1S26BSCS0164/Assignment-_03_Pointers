/*
 * Name       : ALEEHA SHAHID
 * Reg No     : 1S26BSCS0164
 * Assignment : 03 _ Pointers
 * Question   : Q5 _ Seat Booking
 */

#include <iostream>
#include <fstream>
using namespace std;
void loadSeats(int* row, int n);
void saveSeats(const int* row, int n);
bool allSame(const int* first, int count, int value);
void markSeats(int* first, int count, int value);
int countFree(const int* row, int n);
int main() {
    const int n = 20;
    int seats[n];
    int choice, start, count;
    loadSeats(seats, n);
    do {
        cout << "===== Seat Booking =====" << endl;
        cout << "1. Show seats" << endl;
        cout << "2. Book seats" << endl;
        cout << "3. Cancel seats" << endl;
        cout << "4. Count free seats" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Seats: ";
            for (int i = 0; i < n; i++) {
                if (seats[i] == 1)
                    cout << "X";
                else
                    cout << ".";
            }
            cout << endl;
        }
        else if (choice == 2 || choice == 3) {
            cout << "Enter first seat and how many: ";
            cin >> start >> count;

            if (count < 1 || start < 1 || start + count - 1 > n) {
                cout << "Invalid seats!" << endl;
            }
            else if (choice == 2) {
                if (!allSame(seats + start - 1, count, 0)) {
                    cout << "Seats not available!" << endl;
                }
                else {
                    markSeats(seats + start - 1, count, 1);
                    saveSeats(seats, n);
                    cout << "Booked seats " << start << " to "
                         << start + count - 1 << "." << endl;
                }
            }
            else {
                if (!allSame(seats + start - 1, count, 1)) {
                    cout << "Those seats are not all booked!" << endl;
                }
                else {
                    markSeats(seats + start - 1, count, 0);
                    saveSeats(seats, n);
                    cout << "Cancelled seats " << start << " to "
                         << start + count - 1 << "." << endl;
                }
            }
        }
        else if (choice == 4) {
            cout << "Free seats: " << countFree(seats, n) << endl;
        }
        else if (choice == 5) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}

void loadSeats(int* row, int n) {
    ifstream inFile("seats.txt");
    if (!inFile) {
        for (int i = 0; i < n; i++) {
            row[i] = 0;
        }
        return;
    }

    for (int i = 0; i < n; i++) {
        if (!(inFile >> row[i])) {
            row[i] = 0;
        }
    }

    inFile.close();
}

void saveSeats(const int* row, int n) {
    ofstream outFile("seats.txt");
    for (int i = 0; i < n; i++) {
        outFile << *row << " ";
        row++;
    }

    outFile.close();
}

bool allSame(const int* first, int count, int value) {
    for (int i = 0; i < count; i++) {
        if (*(first + i) != value) {
            return false;
        }
    }

    return true;
}

void markSeats(int* first, int count, int value) {
    for (int i = 0; i < count; i++) {
        *first = value;
        first++;
    }
}

int countFree(const int* row, int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(row + i) == 0) {
            count++;
        }
    }

    return count;
}
