// Question 15: Write a program to print even numbers from 1 to 100 using different looping statements.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int i, count;

    cout << "Using for loop:" << endl;
    for (i = 2, count = 0; i <= 100; i += 2) {
        cout << setw(3) << i << " ";
        if (++count % 10 == 0) cout << endl;
    }

    cout << "\nUsing while loop:" << endl;
    i = 2; count = 0;
    while (i <= 100) {
        cout << setw(3) << i << " ";
        if (++count % 10 == 0) cout << endl;
        i += 2;
    }

    cout << "\nUsing do-while loop:" << endl;
    i = 2; count = 0;
    do {
        cout << setw(3) << i << " ";
        if (++count % 10 == 0) cout << endl;
        i += 2;
    } while (i <= 100);

    return 0;
}
