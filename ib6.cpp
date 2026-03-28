#include <iostream>
using namespace std;

int main() {
    string str;
    char ch;
    bool found = false;

    cout << "Enter string: ";
    cin >> str;

    cout << "Enter character: ";
    cin >> ch;

    for(int i = 0; i < str.length(); i++) {
        if(str[i] == ch) {
            found = true;
        }
    }

    if(found)
        cout << "Character found";
    else
        cout << "Not found";

    return 0;
}