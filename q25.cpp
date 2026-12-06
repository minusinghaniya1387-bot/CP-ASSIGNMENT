// Question 25: Write a program to add two matrices of the same order.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int A[10][10], B[10][10], sum[10][10];
    int r, c;

    cout << "Enter number of rows and columns (max 10): ";
    cin >> r >> c;
    if (r < 1 || r > 10 || c < 1 || c > 10) {
        cout << "Invalid order!" << endl;
        return 0;
    }

    cout << "\nEnter elements of matrix A:" << endl;
    for (int i = 0; i < r; i++) {
        cout << "Row " << i + 1 << ": ";
        for (int j = 0; j < c; j++)
            cin >> A[i][j];
    }

    cout << "\nEnter elements of matrix B:" << endl;
    for (int i = 0; i < r; i++) {
        cout << "Row " << i + 1 << ": ";
        for (int j = 0; j < c; j++)
            cin >> B[i][j];
    }

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            sum[i][j] = A[i][j] + B[i][j];

    cout << "\nSum of the two matrices:" << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            cout << setw(4) << sum[i][j];
        cout << endl;
    }
    return 0;
}
