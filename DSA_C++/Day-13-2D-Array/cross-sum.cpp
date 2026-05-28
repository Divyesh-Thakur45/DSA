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

    int sum = 0;
    int n = 4;
    for (int i = 0; i < n; i++)
    {
        int row = i, col = i;
        int ReverseCol = n - i - 1;
        sum += arr[row][col];
        sum += arr[row][ReverseCol];
    }

    cout << sum << endl;
    return 0;
}