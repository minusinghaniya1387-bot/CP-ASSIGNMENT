// Question 20: Write a program to count the prime numbers from 1 to 100 and also print the count of composite numbers.
#include <iostream>
using namespace std;

int main() {
    int isPrime, primes = 0, composites = 0;

    cout << "Prime numbers from 1 to 100:" << endl;
    for (int i = 2; i <= 100; i++) {
        isPrime = 1;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            cout << i << " ";
            primes++;
        } else {
            composites++;
        }
    }

    cout << "\n\nCount of prime numbers     = " << primes;
    cout << "\nCount of composite numbers = " << composites;
    cout << "\n(1 is neither prime nor composite)" << endl;
    return 0;
}
