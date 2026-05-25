#include <iostream>
using namespace std;

int InserationSort(int arr[], int n)
{
    for (int i = 0; i <= n - 1; i++)
    {
        while (i > 0 && arr[i - 1] > arr[i])
        {
            int temp = arr[i];
            arr[i] = arr[i - 1];
            arr[i - 1] = temp;
            i--;
        }
    }
    // print array
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[] = {5, 3, 8, 1, 2};
    int n = sizeof(arr) / sizeof(int);
    InserationSort(arr, n);
    return 0;
}