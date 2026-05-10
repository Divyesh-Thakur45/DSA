#include <iostream>
using namespace std;
int main()
{
    int arr[] = {2, 4, 3, 9, 8};
    int n = sizeof(arr) / sizeof(int);
    int newArr[n];
    for (int i = 0; i < n; i++)
    {
        int j = n - i - 1;
        newArr[i] = arr[j];
        // cout << newArr[i] << endl;
    }
    for (int i = 0; i < n; i++)
    {
        arr[i] = newArr[i];
        cout << arr[i] << ",";
    }
}