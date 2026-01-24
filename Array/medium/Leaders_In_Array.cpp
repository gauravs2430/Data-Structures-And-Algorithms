#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


vector<int> getLeaders(vector<int> nums) {
    
    int n = nums.size();

    vector<int> elems ;

    int H_Leader = nums[n-1];
    elems.push_back(H_Leader);

    for(int i = n-1 ; i>= 0 ; i--)
    {
        if(nums[i] > H_Leader)
        {
            H_Leader = nums[i];
            elems.push_back(H_Leader);
        }
    }

    return elems;   
}

int main() {

    vector<int> t1 = {16, 17, 4, 3, 5, 2};
    vector<int> t2 = {1, 2, 3, 4, 5};
    vector<int> t3 = {5, 4, 3, 2, 1};
    vector<int> t4 = {7};
    vector<int> t5 = {10, 9, 14, 6, 3};

    vector<vector<int>> tests = {t1, t2, t3, t4, t5};

    for (auto &arr : tests) {
        vector<int> leaders = getLeaders(arr);
        for (int x : leaders) cout << x << " ";
        cout << endl;
    }

    return 0;
}
