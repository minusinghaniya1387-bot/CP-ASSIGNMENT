// Question 18: Write a program to reverse the digits of a number using a do-while loop.
#include <iostream>
using namespace std;

int main() {
    int n, rem, reverse = 0;

    cout << "Enter a number: ";
    cin >> n;
    cout << "Original number: " << n << endl;

    do {
        rem = n % 10;                    // last digit
        reverse = reverse * 10 + rem;    // add it to reverse
        n = n / 10;                      // drop last digit
    } while (n != 0);

    cout << "Reversed number: " << reverse << endl;
    return 0;
}
