// Question 4: Write a program to take input of name, rollno, and marks obtained by a student in 5 subjects of 100 marks each, and display the name, rollno, with the percentage score secured.
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string name;
    int rollno, marks, total = 0;
    double percentage;

    cout << "Enter name   : ";
    getline(cin >> ws, name);            // reads full name with spaces
    cout << "Enter roll no: ";
    cin >> rollno;

    for (int i = 1; i <= 5; i++) {
        cout << "Enter marks of subject " << i << " (out of 100): ";
        cin >> marks;
        total = total + marks;
    }

    percentage = (total / 500.0) * 100;

    cout << "\n----- Student Result -----\n";
    cout << "Name       : " << name << endl;
    cout << "Roll No    : " << rollno << endl;
    cout << "Total      : " << total << " / 500" << endl;
    cout << fixed << setprecision(2);
    cout << "Percentage : " << percentage << "%" << endl;
    return 0;
}
