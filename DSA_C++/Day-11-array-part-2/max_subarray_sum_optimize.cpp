#include <iostream>
using namespace std;

int MaxSubArr(int arr[], int n)
{
    int maxNum = INT8_MIN;
    for (int i = 0; i <= n - 1; i++)
    {
        int maxCurArr = 0;
        for (int j = i; j <= n - 1; j++)
        {
            maxCurArr += arr[j];
            maxNum = max(maxNum, maxCurArr);
        }
    }
    cout << maxNum << endl;
}

int main()
{
    int arr[] = {2, -3, 6, -5, 4, 2};
    int n = sizeof(arr) / sizeof(int);
    MaxSubArr(arr, n);
    return 0;
}