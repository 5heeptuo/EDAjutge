#include <iostream>
#include <vector>
#include <queue>
#include <limits>
using namespace std;

typedef vector<vector<int>> Graf;

const int INF = numeric_limits<int>::max();
vector<pair<int, int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
typedef pair<int, pair<int, int>> Node;

int bfs(const Graf &g, int k)
{

    priority_queue<Node, vector<Node>, greater<Node>> q;
    int n = g.size();
    vector<vector<bool>> vis(n, vector<bool>(n, false));
    vector<vector<int>> dis(n, vector<int>(n, INF));

    vis[k][k] = true;
    dis[k][k] = g[k][k];
    q.push({g[k][k], {k, k}});

    while (not q.empty())
    {
        int cost = q.top().first;
        int i = q.top().second.first;
        int j = q.top().second.second;

        q.pop();
        if (i == 0 or j == 0 or i == n - 1 or j == n - 1)
        {
            return dis[i][j];
        }

        if(cost != dis[i][j])
        {
        }

        else
        {
            for (pair<int, int> p : dir)
            {
                int ifi = i + p.first;
                int jfi = j + p.second;

                if (ifi >= n || jfi >= n || ifi < 0 || jfi < 0)
                {
                }

                else
                {

                    if (dis[i][j] + g[ifi][jfi] < dis[ifi][jfi])
                    {

                        dis[ifi][jfi] = dis[i][j] + g[ifi][jfi];
                        q.push({dis[ifi][jfi], {ifi, jfi}});
                    }

                    
                }
            }
        }
    }

    return -1;
}

int main()
{

    int n;
    while (cin >> n)
    {
        Graf g(n, vector<int>(n));

        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
            {
                cin >> g[i][j];
            }

        int res;

        res = bfs(g, n / 2);

        cout << res << endl;
    }
}
