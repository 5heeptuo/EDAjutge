#include <iostream>
#include <vector>
#include <queue>

using namespace std;

const vector<pair<int, int>> Dir = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

bool es_valid(const vector<vector<char>> &mat, int i, int j)
{

    int n = mat.size();
    int m = mat[0].size();

    return i >= 0 && i < n && j >= 0 && j < m && mat[i][j] == '.';
}

void pinta(vector<vector<char>> &mat, int i, int j)
{

    queue<pair<int, int>> q;
    char c = mat[i][j];

    q.push({i, j});

    while (not q.empty())
    {

        int i_ini = q.front().first;
        int j_ini = q.front().second;

        q.pop();

        for (auto d : Dir)
        {

            int i_fi = i_ini + d.first;
            int j_fi = j_ini + d.second;

            if (es_valid(mat, i_fi, j_fi))
            {
                mat[i_fi][j_fi] = c;
                q.push({i_fi, j_fi});
            }
        }
    }
}

int main()
{

    int n, m;

    while (cin >> n >> m)
    {

        vector<vector<char>> mat(n, vector<char>(m));
        vector<pair<int, int>> corini;

        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
            {

                char c;

                cin >> c;

                mat[i][j] = c;

                if (c != '#' && c != '.')
                {

                    corini.push_back({i, j});
                }
            }

        for (auto p : corini)
        {

            pinta(mat, p.first, p.second);
        }

        for (int i = 0; i < n; i++)
        {

            for (int j = 0; j < m; j++)
            {

                cout << mat[i][j];
            }

            cout << endl;
        }

        cout << endl;
    }
}