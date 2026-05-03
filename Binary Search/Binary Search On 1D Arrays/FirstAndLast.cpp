#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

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
    last-1;
}


vector<int> firstAndLast(vector<int> arr, int x){

    int first = lowerbound(arr,x);
    int last = upperbound(arr,x,first);

    return {first,last};
}


int main()
{
    vector<int> arr = {};
    int x = 6;

    vector<int> res = firstAndLast(arr,x);

    cout << "{ " ;
    for(int i = 0; i < res.size(); i++){
        cout << res[i] << ", " ;
    }
    cout << " }" ;

    return 0;
}