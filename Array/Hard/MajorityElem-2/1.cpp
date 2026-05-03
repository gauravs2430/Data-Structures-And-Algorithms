#include <iostream>
#include <unordered_map>
using namespace std;

vector<int> majorityElem(vector<int> array)
{
    int n = array.size() / 3 ;

    vector<int> result;
    unordered_map<int,int> elems;


    for(int x: array)
    {
        elems[x]++;
    }

    for(auto it : elems)
    {
        if(it.second > n)
        {
            result.push_back(it.first);
        }
    }

    return result;
}


int main()
{
    vector<int> test = {1, 2, 1, 1, 3, 2, 2};
    
    vector<int> result = majorityElem(test);

    cout << "Elements are : " << endl ;


    for(int x : result)
    {
        cout << x << " " ;
    }

}