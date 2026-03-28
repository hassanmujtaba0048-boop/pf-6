#include <iostream>
using namespace std;

void findMinMax(int arr[], int n) {
    int max = arr[0];
    int min = arr[0];

    for(int i = 1; i < n; i++) {
        if(arr[i] > max)
            max = arr[i];
        if(arr[i] < min)
            min = arr[i];
    }

    cout << "Largest = " << max << endl;
    cout << "Smallest = " << min << endl;
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    findMinMax(arr, n);
    return 0;
}