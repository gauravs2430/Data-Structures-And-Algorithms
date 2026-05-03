#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

void merge(vector<int>& arr, int start, int mid, int end, int& count)
{
    // array sorting.

    int i = start ;
    int j = mid+1 ;

    vector<int> temp;

    //start to mid is the left array
    //mid+1 to end is the right array 

    //write a logic to count the inversions.

    int p1 = start;
    int p2 = mid+1;

    while(p2 <= end && p1<=mid){
        if(arr[p1]>arr[p2]){
            count = count+(mid-p1+1);
            p2++;
        }
        else{
            p1++;
        }
    }

    while(i <= mid && j <= end)
    {
        if(arr[i] <= arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }
    }

    while(i<= mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }

    // array is sorted till now .

    for(int n = 0 ; n < temp.size() ; n++)
    {
        arr[start + n] = temp[n];
    }
}

void mergesort(vector<int>& arr, int start , int end, int& count)
{

    if(start >= end)
    {
        return;
    }

    int mid = (start + end)/2 ;

    //left;
    mergesort(arr , start , mid, count);
    //right;
    mergesort(arr , mid+1 , end, count);

    //merge
    merge(arr, start, mid, end, count) ;

}


int main()
{

    int count = 0 ;
    vector<int> array = {1,3,2,3,1};
    int n = array.size();


    mergesort(array,0,n-1,count);

    cout << count << endl; 


}