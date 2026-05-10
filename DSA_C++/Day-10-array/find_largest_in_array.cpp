#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 4, 3, 5, 7, 9, 8};
    int arrLength = sizeof(arr) / sizeof(int);
    int maxVal = INT8_MIN;
    for (int i = 0; i <= arrLength; i++)
    {
        if (arr[i] > maxVal)
        {
            maxVal = arr[i];
        }
    }
    cout << maxVal << endl;
    return 0;
}