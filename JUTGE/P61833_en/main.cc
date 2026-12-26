#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> multM(vector<vector<int>> &M, vector<vector<int>> &M1,int m)
{

    vector<vector<int>> res(2, vector<int>(2));
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            for (int k = 0; k < 2; k++)

                res[i][j] = (res[i][j] + 1LL*M[i][k]*M1[k][j]) % m;

    return res;
}

void potM(vector<vector<int>> &M, int p, int m)
{

    vector<vector<int>> res = {{1 % m, 0}, {0, 1 % m}};

    while (p > 0)
    {

        if (p % 2 == 1)
        {

            res = multM(res, M, m);
        }

        M = multM(M, M, m);
        p /= 2;
    }

    M = res;
}

int main()
{
        vector<vector<int>> M(2, vector<int>(2));
        int n, m;
    while (cin >> M[0][0] >> M[0][1]
               >> M[1][0] >> M[1][1]
               >> n >> m)
    {

        potM(M, n, m);

        for (int i = 0; i < 2; ++i)
        {
            for (int j = 0; j < 2; ++j)
            {
                if (j > 0)
                    cout << " ";
                cout << M[i][j];
            }
            cout << endl;
        }
        cout<<"----------"<<endl;
    }
}