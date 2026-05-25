#include <iostream>
using namespace std;

int SelectionSort(int arr[], int n)
{
    for (int i = 0; i <= n - 1; i++)
    {
        int minIdx = i;
        for (int j = i; j <= n - 1; j++)
        {
            if (arr[minIdx] > arr[j])
            {
                minIdx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = temp;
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
    SelectionSort(arr, n);
    return 0;
}