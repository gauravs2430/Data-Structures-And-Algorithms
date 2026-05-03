#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int lowerBound(vector<int> arr, int target)
{
    int low = 0;
    int high = arr.size()-1;

    int mid;

    while(low <= high)
    {
        mid = (low+high)/2;

        if(arr[mid] == target){
            return arr[mid];
        }
        else{
            if(target > arr[mid]){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
    }
    return arr[low];
}


int main()
{
    vector<int> arr = {3,5,8,15,19};
    int x = 9;

    int res = lowerBound(arr,x);
    cout << res << endl;

    return 0;
}