#include <iostream> 
#include <algorithm>

using namespace std ;



int main () 
{
    vector<int> nums = {100 , 4, 200 , 1, 3 ,2 }; 
    int n = nums.size() ;

    sort(nums.begin() , nums.end());

    int count = 1; 
    int largest = 1 ;

    for(int i = 1 ; i < n ; i++ )
    {
        if(nums[i] == (nums[i-1]+1))
        {
            count = count +1 ;
            largest = max(largest , count );
        }
        else{
            count = 1 ;
        }
    }

    cout << "The largest consecutive sequence is of length : " << largest << endl ;

}



