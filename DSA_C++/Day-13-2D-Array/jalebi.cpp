#include <iostream>
using namespace std;

int main()
{
    int arr[4][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16},
    };

    int srow = 0, erow = 4;
    int scol = 0,
        ecol = 4;

    while (srow < erow && scol < ecol)
    {
        // top column
        for (int j = scol; j < ecol; j++)
        {
            cout << arr[srow][j] << " ";
        }
        cout << endl;
        // right row
        for (int i = srow + 1; i < erow; i++)
        {
            cout << arr[i][ecol - 1] << " ";
        }

        cout << endl;
        // bottum column
        for (int j = ecol - 1 - 1; j >= scol; j--)
        {
            cout << arr[erow - 1][j] << " ";
        }
        cout << endl;

        // left row
        for (int i = erow - 1 - 1; i > srow; i--)
        {
            cout << arr[i][scol] << " ";
        }
        cout << endl;
        srow++;
        erow--;
        scol++;
        ecol--;
    }
    return 0;
}