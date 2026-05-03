#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int searchInsert(vector<int> nums, int x)
{
    int l = 0;
    int h = nums.size()-1;

    int ans = nums.size()-1;

    while(l<=h){
        int mid = (l+h)/2;

        if(nums[mid]>x){
            ans = mid;
            h = mid-1;
        }
        else{
            l = mid+1;
        }
    }

    return ans;

}


int main()
{
    vector<int> nums = {1,2,4,7};
    int x = 6 ;

    int res = searchInsert(nums,x);

    cout << res << endl ;

    return 0;
}