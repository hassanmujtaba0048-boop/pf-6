#include <iostream>
using namespace std;

int main() {
    int sum = 0;

    for(int i = 1; i <= 5; i++) {
        sum += i;
    }

    float avg = sum / 5.0;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;

    return 0;
}