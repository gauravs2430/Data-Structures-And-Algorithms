#include <iostream> 
#include <vector> 

using namespace std;


vector<int> generate(int rows)
{

    vector<int> array;
    int elem = 1;

    for(int i=0;i<rows;i++)
    {
        if(i==0)
        {
            array.push_back(elem);
        }
        else{
            elem = elem*(rows-i);
            elem = elem/(i);

            array.push_back(elem);
        }
    }

    return array;
}

vector<vector<int>> generatePascal(int numRows){

    vector<vector<int>> array;

    for(int i=1;i<numRows+1;i++)
    {
        array.push_back(generate(i));
    }

    return array;

}

int main()
{
    int rows = 15;

    vector<vector<int>> pascal = generatePascal(rows);

    for(auto row : pascal){
        for(auto element : row){
            cout << element << " ";
        }
        cout << endl;
    }

}