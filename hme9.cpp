#include <iostream>
using namespace std;

int main() {
    string books[100];
    int count = 0;
    int choice;

    do {
        cout << "\n1. Add Books\n2. View Books\n3. Borrow Book\n4. Exit\n";
        cin >> choice;

        if(choice == 1) {
            cout << "Enter book name: ";
            cin >> books[count];
            count++;
        }
        else if(choice == 2) {
            for(int i = 0; i < count; i++) {
                cout << books[i] << endl;
            }
        }
        else if(choice == 3) {
            string name;
            cout << "Enter book to borrow: ";
            cin >> name;

            for(int i = 0; i < count; i++) {
                if(books[i] == name) {
                    cout << "Book Borrowed\n";
                    books[i] = "";
                }
            }
        }

    } while(choice != 4);

    return 0;
}