// Question 8: Write a program to find the roots of a quadratic equation.
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, d, r1, r2, re, im;

    cout << "Enter coefficients a, b and c: ";
    cin >> a >> b >> c;

    if (a == 0) {
        cout << "Not a quadratic equation (a cannot be 0)." << endl;
        return 0;
    }

    d = b * b - 4 * a * c;               // discriminant
    cout << fixed << setprecision(2);

    if (d > 0) {
        r1 = (-b + sqrt(d)) / (2 * a);
        r2 = (-b - sqrt(d)) / (2 * a);
        cout << "Roots are real and different." << endl;
        cout << "Root 1 = " << r1 << endl;
        cout << "Root 2 = " << r2 << endl;
    } else if (d == 0) {
        r1 = -b / (2 * a);
        if (r1 == 0) r1 = 0;             // avoid printing -0.00
        cout << "Roots are real and equal." << endl;
        cout << "Root 1 = Root 2 = " << r1 << endl;
    } else {
        re = -b / (2 * a);
        if (re == 0) re = 0;
        im = sqrt(-d) / (2 * fabs(a));
        cout << "Roots are complex." << endl;
        cout << "Root 1 = " << re << " + " << im << "i" << endl;
        cout << "Root 2 = " << re << " - " << im << "i" << endl;
    }
    return 0;
}
