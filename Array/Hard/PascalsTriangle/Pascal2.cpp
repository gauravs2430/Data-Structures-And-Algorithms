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


int main()
{
    int R = 5;

    vector<int> result = generateRows(R);

    for(int x : result){
        cout << x << " ";
    }

    return 0;
}