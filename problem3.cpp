#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cout << "enter the first number"<<endl;
    cin >> a;
    cout << "enter the second number"<<endl;
    cin >> b;
    cout << "enter the third number"<<endl;
    cin >> c;
    if (a>b && a>c)
        cout << a<<" is largest"<<endl;
    else if (b>a && b>c)
        cout <<b<<" is largest"<<endl;
    else if (c>a && c>b)
        cout <<c<<" is largest"<<endl;
    return 0;
}