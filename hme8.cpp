#include <iostream>
using namespace std;

int main() {
    int n = 3;

    string flightNumber[3] = {"PK101", "PK202", "PK303"};
    string destination[3] = {"Lahore", "Karachi", "Islamabad"};
    int seats[3] = {10, 3, 2};

    cout << "Flight Info:\n";
    for(int i = 0; i < n; i++) {
        cout << flightNumber[i] << " -> " << destination[i]
             << " Seats: " << seats[i] << endl;
    }

    cout << "\nFlights with less than 5 seats:\n";
    for(int i = 0; i < n; i++) {
        if(seats[i] < 5) {
            cout << flightNumber[i] << " -> " << destination[i] << endl;
        }
    }

    return 0;
}