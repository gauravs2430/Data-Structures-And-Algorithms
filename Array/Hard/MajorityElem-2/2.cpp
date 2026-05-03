#include <iostream>
#include <vector>

using namespace std;

vector<int> majorityElement(vector<int> &nums)
{

    // Moore's Voting algorithm

    vector<int> result;

    int count1 = 0, count2 = 0;
    int elem1 = INT_MIN, elem2 = INT_MIN;

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == elem1)
        {
            count1++;
        }
        else
        {
            if (nums[i] == elem2)
            {
                count2++;
            }
            else
            {
                if (count1 == 0)
                {
                    count1++;
                    elem1 = nums[i];
                }
                else
                {
                    if (count2 == 0)
                    {
                        count2++;
                        elem2 = nums[i];
                    }
                    else
                    {
                        count1--;
                        count2--;
                    }
                }
            }
        }
    }

    // lets check if the elements came put from the algorithm are correctly
    // Majority element or not ?

    int v1 = 0, v2 = 0;
    for (int j = 0; j < nums.size(); j++)
    {
        if (elem1 == nums[j])
        {
            v1++;
        }

        if (elem2 == nums[j])
        {
            v2++;
        }
    }

    if ((v1 > nums.size() / 3) )
    {
        result.push_back(elem1);
        
    }

    if(v2 > (nums.size() / 3))
    {
        result.push_back(elem2);
    }
    
    return result;
}


int main ()
{
    vector<int> array = {3,2,3};

    vector<int> result = majorityElement(array);

    for(int x : result)
    {
        cout << x << " " ;
    }
}