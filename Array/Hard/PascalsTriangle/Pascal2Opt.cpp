#include <iostream>
#include <vector>

using namespace std;

vector<int> generate(int row){

    vector<int> R;

    int elem = 1;

    for(int i = 0 ; i < row; i++)
    {
        if(i==0)
        {
            R.push_back(1);
        }
        else{
            elem = elem * (row-i);
            elem = elem / (i);

            R.push_back(elem);
        }
    }

    return R;
    
}


int main()
{

    int rows = 7;

    vector<int> array = generate(rows);

    for(int x : array){
        cout << x << " ";
    }

}