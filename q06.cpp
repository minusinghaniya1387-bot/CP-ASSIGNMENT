// Question 6: Write a program to illustrate the use of unary prefix and postfix increment and decrement operators.
#include <iostream>
using namespace std;

int main() {
    int x = 10;

    cout << "Initial value of x   = " << x << endl << endl;

    cout << "Prefix  increment (++x) : " << ++x << endl;  // increase, then use
    cout << "Postfix increment (x++) : " << x++ << endl;  // use, then increase
    cout << "Value of x after x++    : " << x << endl << endl;

    cout << "Prefix  decrement (--x) : " << --x << endl;  // decrease, then use
    cout << "Postfix decrement (x--) : " << x-- << endl;  // use, then decrease
    cout << "Value of x after x--    : " << x << endl;
    return 0;
}
