#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int lower(vector<int> nums, int x) {
    int low = 0;
    int n = nums.size();
    int high = n-1;
    int ans = n;

    while(low <= high){
        int mid = (low+high)/2;

        if(x<=nums[mid]){
            ans = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }

    return ans;

}


int main()
{
    vector<int> nums = {1,2,2,3};
    int x = 2;

    int res = lower(nums,x);
    cout << res << endl;
    
    return 0;
}