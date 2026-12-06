// Question 3: Write a program to realize the following expressions:  (1) V = u + at   (2) S = ut + 1/2a   (3) T = 2*a + √b + 9c
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double u, a, t, b, c, V, S, T;

    cout << "Enter u, a and t: ";
    cin >> u >> a >> t;
    cout << "Enter b and c   : ";
    cin >> b >> c;

    V = u + a * t;                       // V = u + at
    S = u * t + (1.0 / 2) * a * t * t;   // S = ut + 1/2 a t^2
    T = 2 * a + sqrt(b) + 9 * c;         // T = 2a + sqrt(b) + 9c

    cout << fixed << setprecision(2) << left << endl;
    cout << setw(22) << "V = u + at"          << "= " << V << endl;
    cout << setw(22) << "S = ut + 1/2 a t^2"  << "= " << S << endl;
    cout << setw(22) << "T = 2*a+sqrt(b)+9c"  << "= " << T << endl;
    return 0;
}
