#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> v = {2, 7, 11, 18};
    int target = 9;
    int st = 0;
    int end = v.size() - 1;
    vector<int> newVec;
    while (st < end)
    {
        // cout << st << end << endl;
        if (v[st] + v[end] == target)
        {
            cout << v[st] + v[end] << " " << st << end << endl;
            newVec.push_back(st);
            newVec.push_back(end);
            break;
        }
        else if (v[st] + v[end] > target)
        {
            end--;
        }
        else if (v[st] + v[end] < target)
        {
            st++;
        }
    }

    cout << newVec[0] << " " << newVec[1] << endl;

    return 0;
}