#include <iostream>
using namespace std;

vector<pair<int, int>> checkZeros(vector<vector<int>> matrix)
{
    int n = matrix.size();
    int m = matrix[0].size();

    vector<pair<int, int>> indx;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (matrix[i][j] == 0)
            {
                indx.push_back({i, j});
            }
        }
    }
    return indx;
}

void SetMatrixZero(vector<vector<int>> &matrix)
{
    vector<pair<int, int>> pairs = checkZeros(matrix);

    int row, col;

    for (int elem = 0; elem < pairs.size(); elem++)
    {
        row = pairs[elem].first;
        col = pairs[elem].second;

        // set entire row
        for (int k = 0; k < matrix[0].size(); k++)
            matrix[row][k] = 0;

        // set entire column
        for (int k = 0; k < matrix.size(); k++)
            matrix[k][col] = 0;
    }
}

void printMatrix(const vector<vector<int>>& matrix)
{
    for(auto& row : matrix)
    {
        for(int val : row)
            cout << val << " ";
        cout << endl;
    }
    cout << endl;
}

int main()
{
    vector<vector<int>> matrix = {
        {0,1,2,0},
        {3,4,5,2},
        {1,3,1,5}
    };

    cout << "Input Matrix:\n";
    printMatrix(matrix);

    SetMatrixZero(matrix);

    cout << "Output Matrix:\n";
    printMatrix(matrix);

    return 0;
}