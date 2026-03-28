#include <iostream>
using namespace std;

int main() {
    int arr[5];

    // Initialize
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 40;
    arr[4] = 50;

    // Display
    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}