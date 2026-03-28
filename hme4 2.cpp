#include <iostream>
using namespace std;

int main() {
    string names[5];

    cout << "Enter 5 names:\n";
    for(int i = 0; i < 5; i++) {
        cin >> names[i];
    }

    cout << "Student Names:\n";
    for(int i = 0; i < 5; i++) {
        cout << names[i] << endl;
    }

    return 0;
}