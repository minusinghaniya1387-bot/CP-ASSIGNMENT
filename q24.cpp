// Question 24: Write a program to calculate the factorial of a number using recursion.
#include <iostream>
using namespace std;

unsigned long long factorial(int n) {
    if (n == 0 || n == 1)                // base case
        return 1;
    return n * factorial(n - 1);         // recursive call
}

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    if (n < 0)
        cout << "Factorial is not defined for negative numbers." << endl;
    else if (n > 20)
        cout << "Number too large (maximum 20 supported)." << endl;
    else
        cout << "Factorial of " << n << " = " << factorial(n) << endl;
    return 0;
}
