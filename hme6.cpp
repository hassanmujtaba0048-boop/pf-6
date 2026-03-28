#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    string names[n];

    for(int i = 0; i < n; i++) {
        cin >> names[i];
    }

    // Sorting
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(names[i] > names[j]) {
                string temp = names[i];
                names[i] = names[j];
                names[j] = temp;
            }
        }
    }

    cout << "Sorted Names:\n";
    for(int i = 0; i < n; i++) {
        cout << names[i] << endl;
    }

    return 0;
}