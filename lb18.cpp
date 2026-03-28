#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];
    bool special = true;

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for(int i = 0; i < n; i++) {
        if(i % 2 == 0 && arr[i] % 2 != 0)
            special = false;
        if(i % 2 != 0 && arr[i] % 2 == 0)
            special = false;
    }

    if(special)
        cout << "true";
    else
        cout << "false";

    return 0;
}