#include <iostream>
#include <vector>

using namespace std;

void func(int n, int idx, vector<bool> &col, vector<bool> &d1, vector<bool> &d2, vector<vector<char>> res)
{
    if (idx == n)
    {
        for(int i = 0; i<n; i++){
            for(int j = 0; j<n; j++){

                cout<<res[i][j];
            }

            cout<<endl;
        }

        cout<<endl;
    }

    else
    {
        for (int i = 0; i < n; i++)
        {
            if (not col[i] and not d1[idx + i]
                and not d2[idx - i + n - 1])
            {
                col[i] = true;
                d1[idx + i] = true;
                d2[idx - i + n - 1] = true;

                res[idx][i] = 'Q';

                func(n, idx + 1, col, d1, d2, res);

                col[i] = false;
                d1[idx + i] = false;
                d2[idx - i + n - 1] = false;
                res[idx][i] = '.';

            }
        }
    }
}

int main()
{
    int n;
    cin >> n;

    vector<bool> col(n, false);
    vector<bool> d1(2*n - 1, false);
    vector<bool> d2(2*n - 1, false);
    vector<vector<char>> res(n, vector<char>(n, '.'));

    func(n, 0, col, d1, d2, res);
}