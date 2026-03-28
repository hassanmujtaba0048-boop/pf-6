#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    float arr[n], sum = 0;

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    cout << "Total Resistance: " << sum;

    return 0;
}