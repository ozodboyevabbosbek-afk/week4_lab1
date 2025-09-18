#include <iostream>

using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (isupper(ch)) {
        cout << "Uppercase alphabet" << endl;
    }
    else if (islower(ch)) {
        cout << "Lowercase alphabet" << endl;
    }
    else {
        cout << "It is not an alphabet" << endl;
    }

    return 0;
}