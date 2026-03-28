#include <iostream>
using namespace std;

int main() {
    int arr[5];

    for(int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    cout << "First: " << arr[0] << endl;
    cout << "Last: " << arr[4] << endl;

    return 0;
}