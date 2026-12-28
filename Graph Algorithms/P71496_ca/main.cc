#include <iostream>
#include <vector>
#include <queue>

using namespace std;

typedef pair<int, int> P;
typedef vector<vector<P>> Graf;

int main()
{

    int n, m;

    while (cin >> n >> m)
    {

        Graf g(n);

        int costtotal = 0;

        for (int i = 0; i < m; i++)
        {

            int u, v, c;

            cin >> u >> v >> c;

            g[u].push_back({c, v});
            g[v].push_back({c, u});

            costtotal += c;
        }

        vector<bool> vis(n, false);

        priority_queue<P, vector<P>, greater<P>> q;

        int ct = 0;

        q.push({0, 0});

        while (not q.empty())
        {

            P u = q.top();
            q.pop();

            if (not vis[u.second])
            {

                ct += u.first;

                vis[u.second] = true;

                for (P v : g[u.second])
                {
                    if(not vis[v.second])
                        q.push(v);
                }
            }
        }

        cout << costtotal - ct << endl;
    }
}