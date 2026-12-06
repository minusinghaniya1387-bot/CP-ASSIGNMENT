// Question 10: Write a program to check if a number is positive or negative.
#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    if (n > 0)
        cout << n << " is positive." << endl;
    else if (n < 0)
        cout << n << " is negative." << endl;
    else
        cout << "The number is zero (neither positive nor negative)." << endl;
    return 0;
}
