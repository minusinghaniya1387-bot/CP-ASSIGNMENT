// Question 2: Write a Program to calculate and display the volume of a cylinder for height and radius parameters to be input from the user.
#include <iostream>
#include <iomanip>
using namespace std;

const double PI = 3.14159265;

int main() {
    double radius, height, volume;

    cout << "Enter radius of cylinder: ";
    cin >> radius;
    cout << "Enter height of cylinder: ";
    cin >> height;

    volume = PI * radius * radius * height;   // V = pi * r^2 * h
    cout << fixed << setprecision(2);
    cout << "Volume of cylinder = " << volume << " cubic units" << endl;
    return 0;
}
