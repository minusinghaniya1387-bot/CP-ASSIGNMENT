// Question 23: Write a program to print the sum of the digits of a number using a for loop.
#include <iostream>
using namespace std;

int main() {
    int n, num, sum;

    cout << "Enter a number: ";
    cin >> n;

    for (num = n, sum = 0; num > 0; num = num / 10)
        sum = sum + num % 10;

    cout << "Sum of the digits of " << n << " = " << sum << endl;
    return 0;
}
