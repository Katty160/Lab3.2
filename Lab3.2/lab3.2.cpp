#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double x, a, b, c, F;

    cout << "Enter x: ";
    cin >> x;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter c: ";
    cin >> c;

    if (x < 5 && b != 0)
        F = a * pow((x + 7), 2) - b;

    if (x > 5 && b == 0)
        F = (x - c * a) / (a * x);

    if (!((x < 5 && b != 0) || (x > 5 && b == 0)))
        F = x / c;

    cout << "1) F = " << F << endl;

    if (x < 5 && b != 0) {
        F = a * pow((x + 7), 2) - b;
    }
    else if (x > 5 && b == 0) {
        F = (x - c * a) / (a * x);
    }
    else {
        F = x / c;
    }
    cout << "2) F = " << F << endl;
    return 0;
}