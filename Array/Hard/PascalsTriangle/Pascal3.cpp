#include <iostream> 
#include <vector>

using namespace std;


int calcPascal(int n , int r){

    int num = 1;
    int den = 1;

    for(int i = 0 ; i < r ; i++)
    {
        num = num*(n-i);
        den = den*(i+1);
    }

    return num/den;

}


vector<int> generateRows(int R){

    int rows = R;
    int columns = 1;

    vector<int> array ;

    for(int i = 0; i < rows ; i++){

        array.push_back(calcPascal(rows-1,columns-1));
        columns++;
    }
    
    return array;
}


vector<vector<int>> generateTriangle(int rows) {

    
    vector<vector<int>> pascal;

    for(int i = 1; i < rows+1; i++)
    {
        pascal.push_back(generateRows(i));
    }

    return pascal;
}

int main()
{
    int Rows = 10 ;

    vector<vector<int>> result = generateTriangle(Rows);

    for(auto row : result){
        for(auto element : row){
            cout << element << " ";
        }
        cout << endl;
    }

    return 0;
}