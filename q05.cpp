// Question 5: Write a program to swap the values of two variables with and without using a third variable.
#include <iostream>
using namespace std;

int main() {
    int a, b, temp;
    int x, y;

    cout << "Enter two numbers: ";
    cin >> a >> b;
    x = a;
    y = b;

    // Method 1: using a third variable
    cout << "\nBefore swapping : a = " << a << ", b = " << b << endl;
    temp = a;
    a = b;
    b = temp;
    cout << "After swapping (with third variable)   : a = " << a
         << ", b = " << b << endl;

    // Method 2: without using a third variable
    x = x + y;
    y = x - y;
    x = x - y;
    cout << "After swapping (without third variable): a = " << x
         << ", b = " << y << endl;
    return 0;
}
