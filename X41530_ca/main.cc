#include <iostream>
#include <vector>
#include <queue>
#include <limits>

using namespace std;

typedef vector<vector<int>> Graf;

void bfs(const Graf &g, int j, int &k, vector<bool> &vis)
{

    queue<int> q;

    vis[j] = true;
    k++;

    q.push(j);
    while (not q.empty())
    {
        int x = q.front();
        q.pop();

        for (int z : g[x])
        {
            if (not vis[z])
            {
                vis[z] = true;
                q.push(z);
            }
        }
    }
}

int main()
{

    int n, m;

    while (cin >> n >> m)
    {
        Graf g(n);
        int k = 0;
        for (int i = 0; i < m; i++)
        {

            int u, v;

            cin >> u >> v;

            g[u].push_back(v);
            g[v].push_back(u);
        }

        vector<bool> vis(n, false);

        for (int j = 0; j < n; j++)
        {
            if (not vis[j])
            {
                bfs(g,j,k,vis);
            }
        }

        if (m == n - k)
            cout << k << endl;
        else
            cout << "no" << endl;
    }
}