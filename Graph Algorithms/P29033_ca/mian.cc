#include <iostream>
#include <vector>
#include <queue>

using namespace std;

bool func(const vector<vector<int>> &g, vector<int> &colour, int i){

    queue<int> q;

    q.push(i);

    colour[i] = 0;

    while (not q.empty())
    {
        int u = q.front();

        q.pop();

        for(auto v : g[u]){

            if(colour[v] == -1){

                colour[v] = 1 - colour[u];
                
                q.push(v);
            }
            
            if(colour[v] == colour[u]) return false;            
        }
    }

    return true;
}

int main()
{
    int n, m;

    while (cin >> n >> m)
    {

        vector<vector<int>> g(n);

        for (int i = 0; i < m; i++)
        {

            int u, v;
            cin >> u >> v;

            g[u].push_back(v);
            g[v].push_back(u);
        }

        vector<int> colour(n, -1);

        bool ok = true;

        for(int i = 0; i<n && ok; i++){

            if(colour[i] == -1){

                if(!func(g, colour, i)) ok = false;
            }
        }

        if(ok) cout<<"yes"<<endl;
        else cout<<"no"<<endl;
    }
}