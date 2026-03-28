#include <iostream>
using namespace std;

void countEven(int arr[], int n) {
    int count = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] % 2 == 0)
            count++;
    }
    cout << "Even numbers = " << count << endl;
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    countEven(arr, n);
    return 0;
}