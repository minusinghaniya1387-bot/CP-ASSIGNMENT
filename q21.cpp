// Question 21: Write a program to check whether a string is a palindrome.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    int len, isPalindrome = 1;

    cout << "Enter a string: ";
    cin >> str;
    len = str.length();

    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome)
        cout << "\"" << str << "\" is a palindrome." << endl;
    else
        cout << "\"" << str << "\" is not a palindrome." << endl;
    return 0;
}
