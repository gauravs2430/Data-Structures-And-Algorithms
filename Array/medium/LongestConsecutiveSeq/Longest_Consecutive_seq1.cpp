#include <iostream> 
using namespace std ; 


bool ifInArray (vector <int> nums , int num)
{
    int n = nums.size() ;

    for(int i=0 ; i<n ; i++ )
    {
        if(nums[i]== num)
        {
            return true ;
        }
    }

    return false; 
}

int main () 
{
    vector <int> nums = { 2 , 6 , 8 , 1 , 4 , 3  , 100 , 101 };

    int largest = 1 ;
    int x =1 ;
    int count =1 ;

    for(int i = 0 ; i < nums.size() ; i++)
    {
        x = nums[i];
        count = 1 ;

        while(ifInArray(nums , x+1))
        {
            x = x+1 ;
            count = count +1 ;
        }

        largest = max(largest, count);
    }

    cout << "The largest consecutive seauence is of lenght :" << largest << endl ;

}
