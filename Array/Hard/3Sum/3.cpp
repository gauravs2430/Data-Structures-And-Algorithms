//This Solution fails against the 0,0,0] use case.

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> func(vector<int> nums)
{
    vector<vector<int>> res;

    sort(nums.begin(), nums.end());

    int i = 0, j = i + 1, k = nums.size() - 1;
    int sum;

    while ((i >= 0 && i < nums.size()) && (j > 0 && j < nums.size()) && (k > 0 && k < nums.size()))
    {
        while (j < k)
        {
            if (j < nums.size() - 1 && nums[j + 1] == nums[j])
            {
                j++;
                i = j - 1;
                continue;
            }
            if (k > 1 && nums[k - 1] == nums[k])
            {
                k--;
                continue;
            }

            sum = nums[i] + nums[j] + nums[k];

            if (sum < 0)
            {
                j++;
                continue;
            }
            if (sum > 0)
            {
                k--;
                continue;
            }
            if (sum == 0)
            {
                vector<int> temp = {nums[i], nums[j], nums[k]};
                res.push_back(temp);
                j++;
                k--;
            }
        }
        i++;
    }

    return res;
}

int main()
{
    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> res = func(nums);

    for (auto triplet : res)
    {
        cout << "[ ";
        for (int x : triplet)
        {
            cout << x << " ";
        }
        cout << "]" << endl;
    }
}