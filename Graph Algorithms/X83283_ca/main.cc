#include <iostream>
#include <vector>
#include <queue>
#include <limits>

using namespace std;

const int INF = numeric_limits<int>::max();

void func(const vector<vector<int>> &g, int &v, vector<int> &dis)
{

    queue<int> q;
    q.push(0);
    dis[0] = 0;
    int aux = 0;

    while (not q.empty())
    {

        int u = q.front();

        q.pop();

        for (auto z : g[u])
        {

            if (dis[z] == INF)
            {

                dis[z] = dis[u] + 1;

                if (dis[z] > aux || (dis[z] == aux && z < v))
                {
                    aux = dis[z];
                    v = z;
                    
                }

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

        vector<vector<int>> g(n);
        vector<int> dis(n, INF);
        int res = 0;

        for (int i = 0; i < m; i++)
        {

            int u, v;
            cin >> u >> v;

            g[u].push_back(v);
            g[v].push_back(u);
        }

        func(g, res, dis);

        cout << res << endl;
    }
}