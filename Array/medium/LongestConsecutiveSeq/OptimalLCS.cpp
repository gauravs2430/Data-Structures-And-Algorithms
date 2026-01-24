#include <iostream>
#include <algorithm>
#include <unordered_set>


using namespace std ;



int main ()
{
    vector <int> nums = {100 , 4 , 200 , 1, 3, 2 };

    unordered_set<int> st;

    for(int i = 0 ; i < nums.size() ; i++ )
    {
        st.insert(nums[i]);
    }
    

}