#include <iostream>
using namespace std;


int revPairs(vector<int> arr){

    int count = 0;
    int n = arr.size();

    //loop for the first element.
    for(int i = 0 ; i < n ; i ++)
    {
        // loop for second element.
        for(int j = i+1 ; j < n ; j++)
        {
            if(arr[i]>2*arr[j]){
                count++;
            }
        }
    }

    return count;
}


int main()
{
    vector<int> arr = {3,2,1,4};
    int res = revPairs(arr);

    cout << res << endl;
    return 0;
}