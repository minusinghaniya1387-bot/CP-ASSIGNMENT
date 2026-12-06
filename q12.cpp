// Question 12: Write a program to calculate student grade using nested if: >=90: A, >=75: B, >=50: C and <50: Fail
#include <iostream>
using namespace std;

int main() {
    int marks;

    cout << "Enter marks (0-100): ";
    cin >> marks;

    if (marks >= 0 && marks <= 100) {
        if (marks >= 90)
            cout << "Grade: A" << endl;
        else {
            if (marks >= 75)
                cout << "Grade: B" << endl;
            else {
                if (marks >= 50)
                    cout << "Grade: C" << endl;
                else
                    cout << "Grade: Fail" << endl;
            }
        }
    } else {
        cout << "Invalid marks! Enter between 0 and 100." << endl;
    }
    return 0;
}
