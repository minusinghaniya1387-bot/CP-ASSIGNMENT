// Question 26: Write a program to add two complex numbers, using a structured data type to represent complex numbers.
#include <iostream>
#include <iomanip>
using namespace std;

struct Complex {
    double real;
    double imag;
};

// prints a complex number such as 3.0 + 4.0i or 5.0 - 2.0i
void show(Complex z) {
    cout << z.real << " " << (z.imag < 0 ? '-' : '+') << " "
         << (z.imag < 0 ? -z.imag : z.imag) << "i";
}

int main() {
    Complex c1, c2, sum;

    cout << "Enter real and imaginary part of 1st number: ";
    cin >> c1.real >> c1.imag;
    cout << "Enter real and imaginary part of 2nd number: ";
    cin >> c2.real >> c2.imag;

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    cout << fixed << setprecision(1);
    cout << "\n(";  show(c1);  cout << ") + (";  show(c2);  cout << ")" << endl;
    cout << "Sum = ";  show(sum);  cout << endl;
    return 0;
}
