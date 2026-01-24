#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>
using namespace std;

int longestConsecutive(vector<int>& nums) {
    if (nums.empty()) return 0;

    unordered_set<int> st(nums.begin(), nums.end());
    int ans = 0;

    for (int num : nums) {

        if (st.find(num) == st.end()) continue;

        int left = num - 1;
        int right = num + 1;

        st.erase(num);

        while (st.erase(left)) left--;
        while (st.erase(right)) right++;

        ans = max(ans, right - left - 1);

        if (st.empty()) break;
    }
    return ans;
}

int main() {
    vector<vector<int>> tests = {
        {100, 4, 200, 1, 3, 2},
        {0, 3, 7, 2, 5, 8, 4, 6, 0, 1},
        {1, 2, 3, 4, 5},
        {5, 4, 3, 2, 1},
        {10},
        {}
    };

    for (auto& t : tests) {
        cout << "Array: ";
        for (int x : t) cout << x << " ";
        cout << "\nLongest consecutive length = "
             << longestConsecutive(t) << "\n\n";
    }

    return 0;
}
