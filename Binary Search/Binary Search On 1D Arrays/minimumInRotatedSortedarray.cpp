#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int min(vector<int> arr){
    int low = 0;
    int high = arr.size()-1;

    while(low <= high){

        int mid = (low+high)/2;

        if(arr[mid]<arr[mid-1]){
            return arr[mid];
        }
        
        // If left half is sorted (skip left);

        if(arr[low] <= arr[mid-1]){
            // skip left part because min point will never be in a sorted array.
            low = mid; 
        }
        else{
            // skip right side because min point will never be in a sorted array.
            high = mid;
        }
    }
    return -1;
}



int main()
{
    vector<int> arr = {4,5,6,7,0,1,2,3};
    
    int res = min(arr);

    cout << res << endl;
    return 0;
}