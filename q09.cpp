// Question 9: Write a program to check whether a number is prime.
#include <iostream>
using namespace std;

int main() {
    int n, isPrime = 1;

    cout << "Enter a number: ";
    cin >> n;

    if (n <= 1)
        isPrime = 0;                     // 0, 1 and negatives are not prime
    else
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }

    if (isPrime)
        cout << n << " is a prime number." << endl;
    else
        cout << n << " is not a prime number." << endl;
    return 0;
}
