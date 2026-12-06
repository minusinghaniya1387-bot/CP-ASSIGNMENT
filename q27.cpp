// Question 27: Write a program to display the following pattern using for loops. (Eight patterns, i to viii; each pattern has its own program.) 27 (i)  –  Pattern (i)
#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++)
            cout << "* ";
        cout << endl;
    }
    return 0;
}
