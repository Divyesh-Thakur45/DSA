#include <iostream>
using namespace std;

int trapWater(int arr[], int n)
{
    int leftMax[20000], rightMax[20000];
    leftMax[0] = INT8_MIN;
    rightMax[0] = INT8_MIN;
    // int trapedWater;
    for (int i = 0; i < n - 1; i++)
    {
        leftMax[i] = max(arr[i], leftMax[i - 1]);
        cout << leftMax[i] << ",";
    }
    // {4, 2, 0, 6, 3, 2, 5};
    cout << endl;

    for (int j = n - 1; j > 0; j--)
    {
        rightMax[j] = max(arr[j], rightMax[j + 1]);
        cout << rightMax[j] << ",";
    }
    cout << endl;

    int waterTrapped = 0;
    for (int k = 0; k < n - 1; k++)
    {
        int currWater = min(leftMax[k], rightMax[k]) - arr[k];
        cout << currWater << ",";
        if (currWater > 0)
        {
            waterTrapped += currWater;
        }
    }
    cout << endl;
    cout << waterTrapped << endl;
}

int main()
{
    int heights[7] = {4, 2, 0, 6, 3, 2, 5};
    int n = sizeof(heights) / sizeof(int);
    trapWater(heights, n);
    return 0;
}