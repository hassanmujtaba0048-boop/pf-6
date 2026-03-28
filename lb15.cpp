#include <iostream>
using namespace std;

int main() {
    int a[2], b[100], n;

    cin >> a[0] >> a[1];

    cin >> n;

    for(int i = 0; i < n; i++) {
        cin >> b[i];
    }

    cout << a[0] << " ";

    for(int i = 0; i < n; i++) {
        cout << b[i] << " ";
    }

    cout << a[1];

    return 0;
}