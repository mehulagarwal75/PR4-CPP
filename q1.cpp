#include <iostream>

using namespace std;

int main()
{
    int size;

    cout << "Enter Number of Elements : ";
    cin >> size;

     int a [size];

    cout << endl
         << "Array Elements Input" << endl
         << endl;
    for (int i = 0; i < size; i++)
    {
        cout << "Enter a[" << i << "] : ";
        cin >> a[i];
    }

    // process of eliminating negatives (print only non-negative elements)
    cout << endl
         << "Array after Eliminating Negative Elements" << endl
         << endl;

    for (int i = 0; i < size; i++)
    {
        if (a[i] <= 0) // keep only non-negative
            cout << a[i] << " ";
    }

    return 0;
}
