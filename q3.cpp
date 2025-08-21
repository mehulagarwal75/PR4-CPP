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

    // Original Matrix
    cout << "\nOriginal Matrix:\n";
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }

    // Transpose
    cout << "\nTranspose of Matrix:\n";
    for (int j = 0; j < col; j++) {
        for (int i = 0; i < row; i++)
            cout << a[i][j] << " ";
        cout << endl;
    }

    return 0;
}
