// Question 1: Write a program to add two numbers and display their sum.
#include <iostream>
using namespace std;

int main() {
    int a, b, sum;

    cout << "Enter first number : ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    sum = a + b;
    cout << "Sum of " << a << " and " << b << " = " << sum << endl;
    return 0;
}
