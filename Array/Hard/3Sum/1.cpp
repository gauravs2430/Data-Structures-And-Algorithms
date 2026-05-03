#include <iostream>
#include <set>
using namespace std;

vector<vector<int>> threeSum(vector<int> array)
{

    // Run three for loops , and get all the pairs (triplets) ;
    int n = array.size();
    set<vector<int>> st;

    for(int i = 0; i < n ; i++)
    {
        for(int j = i+1; j < n ; j++)
        {
            for(int k = j+1; k < n; k++)
            {
                if(array[i]+array[j]+array[k] == 0)
                {
                    vector<int> temp = {array[i], array[j], array[k]};
                    sort(temp.begin(), temp.end()); // avoid duplicates
                    st.insert(temp);
                }
            }
        }
    }

    vector<vector<int>> result(st.begin(), st.end());
    return result ;

}


int main()
{

}