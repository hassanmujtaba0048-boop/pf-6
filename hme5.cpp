#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    string names[n];
    for(int i = 0; i < n; i++) {
        cin >> names[i];
    }

    char ch;
    cout << "Enter letter: ";
    cin >> ch;

    int count = 0;
    for(int i = 0; i < n; i++) {
        if(names[i][0] == ch)
            count++;
    }

    cout << "Count = " << count << endl;

    return 0;
}