#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


void floorceling(vector<int> nums, int x, int& floor , int& ceil)
{
    int l = 0;
    int h = nums.size()-1;
    int ans = -1;

    while(l<=h){

        int mid = (l+h)/2;
        if(nums[mid] >= x){
            ans = mid;
            h = mid-1;
        }
        else{
            l = mid+1;
        }
    }
    if(nums[ans]==x){
        floor = nums[ans];
        ceil = nums[ans];
    }else{
        ceil = ans;
        floor = ans-1;
    }
}

int main()
{
    vector<int> nums = {3, 4, 4, 7, 8, 10};
    int x = 5;

    int floor;
    int ceil;

    floorceling(nums,x,floor,ceil);

    cout << "floor : " << nums[floor] << endl;
    cout << "ceil : " << nums[ceil] << endl;

    return 0;
}