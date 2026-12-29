#include <iostream>
#include <vector>
#include <queue>
#include <limits>

using namespace std;

const vector<pair<int, int>> dirs = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
const int INF = numeric_limits<int>::max();

bool es_valid(const vector<vector<char>> &mat, int i, int j)
{

    int n = mat.size();
    int m = mat[0].size();

    return i >= 0 && i < n && j >= 0 && j < m && mat[i][j] != 'X';
}

void func(const vector<vector<char>> &mat, int i, int j, int &res, vector<vector<int>> &dis)
{

    queue<pair<int, int>> q;
    q.push({i, j});
    dis[i][j] = 0;
    int ant = 0;

    while (not q.empty())
    {

        auto [i_ini, j_ini] = q.front();

        q.pop();

        for (auto d : dirs)
        {

            int i_fi = i_ini + d.first;
            int j_fi = j_ini + d.second;

            if (es_valid(mat, i_fi, j_fi))
            {
                if (dis[i_fi][j_fi] == INF)
                {

                    dis[i_fi][j_fi] = dis[i_ini][j_ini] + 1;

                    if (mat[i_fi][j_fi] == 't')
                    {

                        ant = res;
                        res = max(res, dis[i_fi][j_fi]);
                    }

                    q.push({i_fi, j_fi});
                }
            }
        }
    }

    res = ant;
}

int main()
{

    int n, m;

    while (cin >> n >> m)
    {

        int x, y, res;
        res = 0;

        vector<vector<char>> mat(n, vector<char>(m));
        vector<vector<int>> vis(n, vector<int>(m, INF));

        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
            {
                cin >> mat[i][j];
            }

        cin >> x >> y;

        func(mat, x - 1, y - 1, res, vis);

        if(res == 0) cout<<"no es pot arribar a dos o mes tresors\n";
        else cout << "segona distancia maxima: " << res << endl;
    }
}