#include <iostream>
using namespace std;

void display(char arr[]) {
    for(int i = 0; arr[i] != '\0'; i++) {
        cout << arr[i] << " at index " << i << endl;
    }
}

int main() {
    char word[100];
    cin >> word;

    display(word);

    return 0;
}