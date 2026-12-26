#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

typedef vector<vector<int>> Graf;

void bfs(const Graf &g, vector<bool> &vis, vector<int> &cami, int k)
{

    queue<int> q;
    vector<int> pre(g.size(), -1);

    vis[k] = true;
    q.push(k);

    while (not q.empty())
    {

        int x = q.front();
        q.pop();

        for (int z : g[x])
        {

            if (not vis[z])
            {
                vis[z] = true;
                pre[z] = x;
                q.push(z);
            }
        }
    }

    int x = g.size() - 1;

    while (x != -1)
    {
        cami.push_back(x);
        x = pre[x];
    }

    reverse(cami.begin(), cami.end()); //preguntar
}

int main()
{

    int n, m;

    while (cin >> n >> m)
    {

        Graf g(n);
        int u, v;

        for (int i = 0; i < m; i++)
        {

            cin >> u >> v;

            g[u].push_back(v);
        }

        vector<bool> vis(n, false);
        vector<int> cami;

        for (int i = 0; i < n; ++i)
        {
            sort(g[i].begin(), g[i].end());
        }

        bfs(g, vis, cami, 0);

        for (int i = 0; i < (int)cami.size(); i++)
        {

            if (i > 0)
                cout << " " << cami[i];
            else
                cout << cami[i];
        }

        cout << endl;
    }
}
