#include <iostream>
using namespace std;

bool isAlreadyEntered(int arr[], int size, int num) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == num)
            return true;
    }
    return false;
}

int main() {
    int n;
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++) {
        int num;
        cin >> num;

        if(isAlreadyEntered(arr, i, num)) {
            cout << "Already Entered\n";
            i--;
        } else {
            arr[i] = num;
        }
    }

    return 0;
}