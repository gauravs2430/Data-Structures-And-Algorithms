#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void binaryRecursive(vector<int> arr, int target, int low, int high, int &index)
{
    if(low>high){
        return;
    }

    
    int mid = (high + low) / 2;

    if (target == arr[mid])
    {
        index = mid;
        return;
    }
    else
    {
        if (target > arr[mid])
        {
            binaryRecursive(arr, target, mid + 1, high, index);
        }
        else
        {
            binaryRecursive(arr, target, low, mid - 1, index);
        }
    }
}

int main()
{
    vector<int> arr = {1, 2, 3, 4, 5};
    int target = 3;

    int index = -1;

    int low = 0;
    int high = arr.size() - 1;

    binaryRecursive(arr, target, low, high, index);

    cout << index << endl;
    return 0;
}