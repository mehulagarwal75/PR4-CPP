#include <iostream>
using namespace std;

int main() {
    int row, col;
    cout << "Enter Row Size : ";
    cin >> row;
    cout << "Enter Column Size : ";
    cin >> col;

    int a[row][col];

    // Input
    cout << "\nEnter Matrix Elements:\n";
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            cin >> a[i][j];

    int u_row, u_col;

    // Row sum
    cout << "\nEnter Row Index to Calculate Sum: ";
    cin >> u_row;

    int r_sum = 0;
    cout << "Row Elements: ";
    for (int j = 0; j < col; j++) {
        cout << a[u_row][j] << " ";
        r_sum += a[u_row][j];
    }
    cout << "\nRow Sum = " << r_sum << endl;

    // Column sum
    cout << "\nEnter Column Index to Calculate Sum: ";
    cin >> u_col;

    int c_sum = 0;
    cout << "Column Elements: ";
    for (int i = 0; i < row; i++) {
        cout << a[i][u_col] << " ";
        c_sum += a[i][u_col];
    }
    cout << "\nColumn Sum = " << c_sum << endl;

    return 0;
}
