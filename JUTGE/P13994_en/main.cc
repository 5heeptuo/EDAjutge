#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <limits>

using namespace std;

typedef pair<int, int> P;
typedef vector<vector<P>> Graf;

const int INF = numeric_limits<int>::max();

vector<int> cami_func(const vector<int> &pre, int y)
{

    vector<int> res;

    while (y != -1)
    {
        res.push_back(y);

        y = pre[y];
    }

    reverse(res.begin(), res.end());

    return res;
}

vector<int> bfs(const Graf &g, int x, int y)
{
    priority_queue<P, vector<P>, greater<P>> q;
    vector<int> pre(g.size(), -1);
    vector<int> dis(g.size(), INF);

    q.push({0, x});
    dis[x] = 0;

    while (not q.empty())
    {
        int u = q.top().second;
        int d = q.top().first;

        q.pop();

        if (d != dis[u])
        {
        }

        else
        {

            if (u == y)
                return cami_func(pre, y);

            for (P p : g[u])
            {
                int w = p.first;
                int v = p.second;

                if (dis[u] + w < dis[v])
                {
                    dis[v] = dis[u] + w;
                    pre[v] = u;
                    q.push({dis[v], v});
                }
            }
        }
    }

    return {};
}

int main()
{

    int n, m;

        while (cin >> n >> m)
    {

        Graf g(n);
        int u, v, w, x, y;

        for (int i = 0; i < m; i++)
        {

            cin >> u >> v >> w;

            g[u].push_back({w, v});
        }

        cin >> x >> y;

        vector<int> res = bfs(g, x, y);

        if (res.empty())
            cout << "no path from " << x << " to " << y << endl;

        else
        {
            for (int i = 0; i < (int)res.size(); i++)
            {

                if (i > 0)
                    cout << " " << res[i];

                else
                    cout << res[i];
            }

            cout << endl;
        }
    }
}