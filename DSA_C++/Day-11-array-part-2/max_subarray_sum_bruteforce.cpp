#include <iostream>
using namespace std;

int MaxSubArr(int arr[], int n)
{
    int maxNum = INT8_MIN;
    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = i; j <= n - 1; j++)
        {
            int maxSum = 0;

            for (int k = i; k <= j; k++)
            {
                maxSum += arr[k];
            }
            cout << maxSum << ",";
            if (maxSum > maxNum)
            {
                maxNum = maxSum;
            }
        }
        cout << endl;
    }
    cout << "The maximum number of sum is : " << maxNum << endl;
}

int main()
{
    int arr[] = {2, -3, 6, -5, 4, 2};
    int n = sizeof(arr) / sizeof(int);
    MaxSubArr(arr, n);
    return 0;
}