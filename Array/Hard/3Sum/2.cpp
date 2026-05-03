#include <iostream>
#include <set>
#include <algorithm>
#include <vector>

using namespace std;

vector<vector<int>> threeSum(vector<int> array)
{
    set<vector<int>> tuples;

    int n = array.size();

    int third;

    for (int i = 0; i < n; i++)
    {
        set<int> hashset;

        for (int j = i + 1; j < n; j++)
        {
            third = -(array[i] + array[j]);
            if (hashset.find(third) != hashset.end())
            {
                vector<int> temp = {array[i], array[j], third};
                sort(temp.begin(), temp.end());
                tuples.insert(temp);
            }

            hashset.insert(array[j]);
        }
    }

    return vector<vector<int>>(tuples.begin(), tuples.end());
}

int main()
{
    vector<int> array = {-1, 0, 1, 0};
    vector<vector<int>> res = threeSum(array);

    // Print result
    cout << "Triplets are:\n";

    for (auto triplet : res)
    {
        cout << "[ ";
        for (int x : triplet)
        {
            cout << x << " ";
        }
        cout << "]\n";
    }

    return 0;
}