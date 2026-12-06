// Question 14: Write a program to calculate the sum of the first 10 natural numbers using a while loop.
#include <iostream>
using namespace std;

int main() {
    int i = 1, sum = 0;

    while (i <= 10) {
        sum = sum + i;
        i++;
    }

    cout << "Sum of the first 10 natural numbers = " << sum << endl;
    return 0;
}
