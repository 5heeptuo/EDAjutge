#include <iostream>
#include <vector>
#include <limits>
#include <queue>

using namespace std;

typedef vector<vector<int>> Graf;

const vector<pair<int, int>> dirs = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

int main()
{

    int n, m;

    while (cin >> n >> m)
    {
        Graf g(n, vector<int>(m));
        char a;

        vector<pair<int, int>> tresors;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
            {

                cin >> a;
                if (a== 'T')
                {
                    g[i][j] = 0;
                    tresors.push_back({i, j});
                }

                else if (a == 'X')
                    g[i][j] = -2;

                else
                    g[i][j] = -1;
            }

        queue<pair<int, int>> q;

        for (int i = 0; i < (int)tresors.size(); i++)
        {

            int f = tresors[i].first;
            int c = tresors[i].second;

            for (pair<int, int> d : dirs)
            {

                int nf = f + d.first;
                int nc = c + d.second;

                if (nf >= 0 and nf < n and
                    nc >= 0 and nc < m and
                    g[nf][nc] == -1)
                {
                    g[nf][nc] = g[f][c] + 1;
                    tresors.push_back({nf, nc});
                }
            }
        }

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (j > 0)
                    cout << " ";
                cout << g[i][j];
            }
            cout << endl;
        }

        cout << "----------" << endl;
    }
}
