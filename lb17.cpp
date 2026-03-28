#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    string arr[n];

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for(int i = 0; i < n; i++) {
        if(arr[i].back() != '7') {
            arr[i] += "7";
        }
        cout << arr[i] << " ";
    }

    return 0;
}