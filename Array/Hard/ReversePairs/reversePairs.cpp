#include <iostream> 
#include <vector>
using namespace std;


void merge(vector<int>& arr , int start, int mid, int end, int& count)
{
    int i = start ;
    int j = mid+1 ;
    // int k = end;

    vector<int> temp;


    // p1 and p2 pointers for checking reverse pairs.
    int p1 =start;
    int p2 =mid+1;

    while(p1 <= mid && p2 <= end)
    {
        if(arr[p1]>2*arr[p2]){
            count=count+(mid-p1+1);
            p2++;
        }
        else{
            p1++;
        }
    }


    while(i <= mid && j<=end)
    {
        if(arr[i]<=arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }else{
            temp.push_back(arr[j]);
            j++;
        }
    }

    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }

    for(int k = 0; k < (end-start)+1 ; k++)
    {
        arr[start+k] = temp[k];
    }

}


void mergeSort(vector<int>& array, int start, int end, int& count)
{
    if(start >= end){
        return;
    }

    int mid = (start + end) / 2;

    mergeSort(array, start, mid, count);
    mergeSort(array, mid+1, end, count);

    merge(array,start,mid,end,count);

}


int main()
{
    vector<int> arr = {3,2,1,4};
   
    int count = 0;

    int start = 0;
    int end = arr.size()-1;

    mergeSort(arr,start,end,count);

    cout << count << endl;

    return 0;
}