// Question 17: Write a program to print the multiplication table of a number using a for loop.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    cout << "\nMultiplication table of " << n << ":" << endl;
    for (int i = 1; i <= 10; i++)
        cout << n << " x " << setw(2) << i << " = " << n * i << endl;
    return 0;
}
