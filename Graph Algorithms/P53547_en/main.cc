#include <iostream>
#include <vector>
#include <queue>
#include <string>

using namespace std;

const vector<pair<int, int>> Dir = {{1, 1}, {1, -1}, {-1, 1}, {-1, -1}};

bool es_valid(const vector<vector<int>> &g, const vector<vector<bool>> &vis, int i, int j)
{

    int n = g.size();
    int m = g[0].size();

    return i >= 0 && i < n && j >= 0 && j < m && g[i][j] != -1 && not vis[i][j];
}

bool func(const vector<vector<int>> &g, vector<vector<bool>> &vis, int i, int j, int &mitjana)
{

    queue<pair<int, int>> q;

    int a = 0;
    int tottal = 0;

    q.push({i, j});

    a++;
    tottal += g[i][j];
    vis[i][j] = true;

    while (not q.empty())
    {

        int i_ini = q.front().first;
        int j_ini = q.front().second;

        q.pop();

        for (auto d : Dir)
        {

            int i_fi = i_ini + d.first;
            int j_fi = j_ini + d.second;

            if (es_valid(g, vis, i_fi, j_fi))
            {

                tottal += g[i_fi][j_fi];

                a++;

                vis[i_fi][j_fi] = true;

                q.push({i_fi, j_fi});
            }
        }
    }

    if (tottal % a != 0)
        return false;

    if (mitjana == -1)
        mitjana = tottal / a;

    return mitjana == tottal / a;
}

int main()
{

    int nc;
    cin >> nc;

    for (int k = 0; k < nc; k++)
    {

        int n, m, t, mitjana;

        mitjana = -1;

        t = 0;

        cin >> n >> m;

        vector<vector<int>> g(n, vector<int>(m));
        vector<vector<bool>> vis(n, vector<bool>(m, false));

        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
            {

                string c;
                cin >> c;

                if (c == "X")
                    g[i][j] = -1;

                else
                {

                    g[i][j] = stoi(c);
                    t++;
                }
            }
        bool ok = true;

        for (int i = 0; i < n && ok; i++)
        {
            for (int j = 0; j < m && ok; j++)
            {

                if (es_valid(g, vis, i, j))
                {

                    if (!func(g, vis, i, j, mitjana))
                        ok = false;
                }
            }
        }

        if (ok)
            cout << "Case " << k + 1 << ": " << "yes" << endl;

        else
            cout << "Case " << k + 1 << ": " << "no" << endl;
    }
}