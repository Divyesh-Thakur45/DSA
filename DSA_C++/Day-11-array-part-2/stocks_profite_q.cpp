#include <iostream>
using namespace std;

int maxProfit(int arr[], int n)
{
    int maxProfit = INT8_MIN;

    for (int i = 0; i <= n - 1; i++)
    {
        for (int j = i + 1; j <= n - 1; j++)
        {
            int profit = 0;
            profit = arr[j] - arr[i];
            maxProfit = max(profit, maxProfit);
            cout << "(" << arr[i] << arr[j] << ")";
        }
        cout << endl;
    }
    cout << "The maximum profit is : " << maxProfit << endl;
}

int main()
{
    int arr[] = {7, 1, 5, 3, 6, 4};
    int n = sizeof(arr) / sizeof(int);
    maxProfit(arr, n);
    return 0;
}

// Optimized Code

// #include <iostream>
// #include <climits>
// using namespace std;

// int maxProfit(int arr[], int n)
// {
//     int minPrice = INT_MAX;
//     int maxProfit = 0;

//     for (int i = 0; i < n; i++)
//     {
//         // minimum buying price
//         minPrice = min(minPrice, arr[i]);

//         // today's profit
//         int profit = arr[i] - minPrice;

//         // maximum profit
//         maxProfit = max(maxProfit, profit);
//     }

//     return maxProfit;
// }

// int main()
// {
//     int arr[] = {7, 1, 5, 3, 6, 4};
//     int n = sizeof(arr) / sizeof(int);

//     cout << "Maximum Profit : " << maxProfit(arr, n);

//     return 0;
// }