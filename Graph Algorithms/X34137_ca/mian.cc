#include <iostream>
#include <vector>
#include <queue>

using namespace std;

void func(vector<vector<int>> &g, vector<bool> &vis, int ini)
{

    queue<int> q;

    q.push(ini);
    vis[ini] = true;

    while (not q.empty())
    {

        int u = q.front();
        q.pop();

        vis[u] = true;

        for (int v : g[u])
        {
            if (not vis[v])
            {
                vis[v] = true;
                q.push(v);
            }
        }
    }
}

int main()
{

    int n, u, v, m, res;

    while (cin >> n >> u >> v >> m)
    {

        vector<vector<int>> g(n);
        vector<vector<int>> gi(n);

        for (int i = 0; i < m; i++)
        {

            int x, y;

            cin>>x>>y;

            g[x].push_back(y);
            gi[y].push_back(x);
        }

        vector<bool> vis1(n, false);
        vector<bool> vis2(n, false);

        func(g, vis1, u);
        func(gi, vis2, v);

        res = 0;

        for(int i = 0; i<n; i++){

            if((vis1[i] && vis2[i]) && i != u && i != v){

                res++;
            }
        }

        cout<<res<<endl;
    }
}
