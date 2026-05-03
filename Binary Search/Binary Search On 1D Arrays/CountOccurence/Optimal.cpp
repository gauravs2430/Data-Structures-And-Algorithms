#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int countOccurances(vector<int> arr){
    int res = arr[1]-arr[0]+1;

    return res;

}


int lowerbound(vector<int> arr, int x){

    int low = 0;
    int high = arr.size()-1;

    int first = -1;


    while(low <= high)
    {
        int mid = (low+high)/2;

        if(arr[mid]>=x){
            if(arr[mid]==x){
                first = mid;
            }
            high = mid-1;
        }
        else{
            low = mid+1;

        }

    }
    return first;

}

int upperbound(vector<int> arr, int x, int first){

    int last = -1;

    if(first == -1){
        return last;
    }

    int low = 0;
    int high = arr.size();

    while(low <= high){
        int mid = (low+high)/2;

        if(arr[mid]>x){
            last = mid;
            high = mid -1;
        }
        else{
            low = mid+1;
        }
    }
    if(last == -1){
        last = arr.size();
    }
    return last-1;
}


vector<int> firstAndLast(vector<int> arr, int x){

    int first = lowerbound(arr,x);
    int last = upperbound(arr,x,first);

    return {first,last};
}


int main()
{
    vector<int> arr = {2, 2 , 3 , 3 , 3 , 3 , 4};
    int x = 3;

    vector<int> res = firstAndLast(arr,x);
    int result = countOccurances(res);

    cout << result << endl;
    
    return 0;
}