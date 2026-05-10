#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int key)
{
    int start = 0;
    int end = n - 1;
    for (int i = start; i < end; i++)
    {
        int mid = (start + end) / 2;
        cout << mid << endl;
        if (key == arr[mid])
        {
            return key;
        }
        else if (key > arr[mid])
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return -1;
}
int main()
{
    int arr[] = {2, 4, 6, 8, 10, 12, 14, 16};
    int n = sizeof(arr) / sizeof(int);
    int key = 16;
    cout << binarySearch(arr, n, key);
}