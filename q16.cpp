// Question 16: Write a program to print numbers from 10 to 1 using different looping statements.
#include <iostream>
using namespace std;

int main() {
    int i;

    cout << "Using for loop     : ";
    for (i = 10; i >= 1; i--)
        cout << i << " ";

    cout << "\nUsing while loop   : ";
    i = 10;
    while (i >= 1) {
        cout << i << " ";
        i--;
    }

    cout << "\nUsing do-while loop: ";
    i = 10;
    do {
        cout << i << " ";
        i--;
    } while (i >= 1);

    cout << endl;
    return 0;
}
