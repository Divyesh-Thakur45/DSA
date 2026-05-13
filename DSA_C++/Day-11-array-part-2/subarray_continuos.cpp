#include <iostream>
using namespace std;

int subArrayCont(int arr[], int n)
{
    for (int i = 0; i <= n - 1; i++)
    {
        // cout << arr[i] << endl;
        for (int j = i; j <= n - 1; j++)
        {
            cout << "(" << arr[i] << "," << arr[j] << ")";
            for (int k = i; k <= j; k++)
            {
                cout << arr[k];
            }
            cout << endl;
        }
    }
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(int);
    subArrayCont(arr, n);
    return 0;
}