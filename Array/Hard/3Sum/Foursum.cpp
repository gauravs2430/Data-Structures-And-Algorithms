#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

vector<vector<int>> foursum(vector<int> nums, int target)
{
    sort(nums.begin(), nums.end());

    vector<vector<int>> result;

    int n = nums.size();
    int j, k, l;
    int sum;

    for (int i = 0; i < n - 3; i++)
    {
        if (i > 0 && nums[i] == nums[i - 1])
        {
            continue;
        }

        for (j=i+1; j < n - 2; j++)
        {
            if (j > i + 1 && nums[j] == nums[j - 1])
            {
                continue;
            }
            k = j + 1;
            l = n - 1;

            while (k < l)
            {
                sum = nums[i] + nums[j] + nums[k] + nums[l];

                if (sum == target)
                {
                    vector<int> temp = {nums[i], nums[j], nums[k], nums[l]};
                    result.push_back(temp);

                    k++;
                    l--;

                    while (k < l && nums[k - 1] == nums[k])
                    {
                        k++;
                        continue;
                    }
                    while (k < l && nums[l] == nums[l + 1])
                    {
                        l--;
                        continue;
                    }
                }

                if (sum < target)
                {
                    k++;
                }
                if (sum > target)
                {
                    l--;
                }
            }
        }
    }

    return result;
}

int main()
{
    int target = 0;
    vector<int> nums = {-2, -1, -1, 1, 1, 2, 2};

    vector<vector<int>> res = foursum(nums, target);

    for (const auto &tuple : res)
    {
        cout << "(";
        for (size_t i = 0; i < tuple.size(); i++)
        {
            cout << tuple[i];
            if (i < tuple.size() - 1)
                cout << ", ";
        }
        cout << ")" << endl;
    }
    return 0;
}