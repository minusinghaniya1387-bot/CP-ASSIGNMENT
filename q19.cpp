// Question 19: Write a program to print the multiples of both 2 and 3 between 1-500 (print if multiple of both 2 and 3) using a loop with conditional statements.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int count = 0;

    cout << "Numbers between 1 and 500 divisible by both 2 and 3:" << endl;
    for (int i = 1; i <= 500; i++) {
        if (i % 2 == 0 && i % 3 == 0) {
            cout << setw(3) << i << " ";
            count++;
            if (count % 12 == 0) cout << endl;
        }
    }
    cout << "\n\nTotal such numbers = " << count << endl;
    return 0;
}
