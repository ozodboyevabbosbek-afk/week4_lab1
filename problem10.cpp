#include <iostream>
using namespace std;

int main() {
    int x, y;
    cout << "Enter a point (x, y): ";
    cin >> x >> y;

    int distanceSquared = x * x + y * y;
    int radiusSquared = 100; // since radius = 10

    if (distanceSquared < radiusSquared) {
        cout << "The point (" << x << ", " << y << ") is inside the circle" << endl;
    }
    else if (distanceSquared == radiusSquared) {
        cout << "The point (" << x << ", " << y << ") is on the circle" << endl;
    }
    else {
        cout << "The point (" << x << ", " << y << ") is outside the circle" << endl;
    }

    return 0;
}