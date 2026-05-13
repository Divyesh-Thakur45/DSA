#include <iostream>
using namespace std;

int kadans(int arr[], int n)
{
    int maxNum = INT8_MIN;
    int sum = INT8_MIN;
    for (int i = 0; i <= n - 1; i++)
    {
        sum += arr[i];
        maxNum = max(maxNum, sum);
        if (sum < 0)
        {
            sum = 0;
        }
    }
    cout << maxNum << endl;
}

int main()
{
    int arr[] = {2, -3, 6, -5, 4, 2};
    int n = sizeof(arr) / sizeof(int);
    kadans(arr, n);
    return 0;
}