#include <iostream>
using namespace std;

int main() {
    int q, d, n, p;
    float total, bill;

    cin >> q >> d >> n >> p;
    cin >> bill;

    total = q*0.25 + d*0.10 + n*0.05 + p*0.01;

    if(total >= bill)
        cout << "true";
    else
        cout << "false";

    return 0;
}