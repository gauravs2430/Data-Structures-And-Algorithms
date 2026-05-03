#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


// Lower bound is an Integer in a sorted array nums, that is equal to or greater than x for minimum number of the index;

//The lower bound algorithm finds the first or the smallest index in a sorted array where the value at that index is greater than or equal to a given key i.e. x.

vector<int> lowerBound(vector<int> nums, int x)
{
    // nums is a sorted array;
    for(int i = 0 ; i < nums.size(); i++)
    {
        if(nums[i]>=x){
            return {i,nums[i]};
        }
    }

    return {};
}


int main()
{
    vector<int> nums = {1,2,2,3};
    int x = 2;

    vector<int> res = lowerBound(nums,x);

    for(int j = 0; j < res.size(); j++){
        cout << res[j] << endl;
    }

    return 0;
}