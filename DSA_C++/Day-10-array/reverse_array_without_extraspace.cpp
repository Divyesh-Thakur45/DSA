#include <iostream>
using namespace std;
int main()
{
    int arr[] = {2, 4, 3, 9, 8};
    int n = sizeof(arr) / sizeof(int);

    for (int i = 0; i < n; i++)
    {

        int temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }
}