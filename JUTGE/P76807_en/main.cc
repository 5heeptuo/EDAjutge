#include <iostream>
#include <vector>

using namespace std;

bool es_valid(int i, int j, int x, vector<vector<int>> &sudoku)
{

    for (int k = 0; k < 9; k++)
    {
        if (sudoku[i][k] == x)
            return false;

        if (sudoku[k][j] == x)
            return false;
    }

    int fi = (i / 3) * 3;
    int fj = (j / 3) * 3;

    for (int a = fi; a < fi + 3; a++)
    {
        for (int b = fj; b < fj + 3; b++)
        {
            if (sudoku[a][b] == x)
                return false;
        }
    }

    return true;
}

bool sudo(vector<vector<int>> &sudoku, int pos)
{
    if (pos == 81)
        return true;

    int i = pos / 9;
    int j = pos % 9;

    if (sudoku[i][j] != -1)
    {
        return sudo(sudoku, pos + 1);
    }

    for (int k = 1; k <= 9; k++)
    {

        if (es_valid(i, j, k, sudoku))
        {

            sudoku[i][j] = k;
            if (sudo(sudoku, pos + 1))
                return true;
            sudoku[i][j] = -1;
        }
    }

    return false;
}

int main()
{

    int n;
    char c;
    cin >> n;
    cout << n << endl;

    for (int y = 0; y < n; y++)
    {
        vector<vector<int>> sudoku(9, vector<int>(9));

        for (int i = 0; i < 9; i++)
        {
            for (int j = 0; j < 9; j++)
            {
                cin >> c;

                if (c == '.') sudoku[i][j] = -1;
                else sudoku[i][j] = c - '0';
            }
        }

        sudo(sudoku, 0);

        cout<<endl;

        for (int i = 0; i < 9; i++)
        {
            string sep = "";

            for (int j = 0; j < 9; j++)
            {
                cout << sep << sudoku[i][j];
                sep = " ";
            }

            cout << endl;
        }
    }
}