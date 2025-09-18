#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a three-digit integer: ";
    cin >> num;

    if (num < 100 || num > 999) {
        cout << "Invalid input! Please enter a three-digit number." << endl;
        return 0;
    }

    int first = num / 100;
    int last = num % 10;

    if (first == last) {
        cout << num << " is a palindrome" << endl;
    } else {
        cout << num << " is not a palindrome" << endl;
    }

    return 0;
}