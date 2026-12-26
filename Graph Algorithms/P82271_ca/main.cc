#include <iostream>
#include <vector>
#include <map>
#include <queue>

using namespace std;

typedef vector<vector<int>> Graf;

bool bfs(const Graf &g, vector<bool> &v, vector<int> &colour, int k)
{

    queue<int> q;

    v[k] = true;
    colour[k] = 1;
    q.push(k);

    while (not q.empty())
    {
        int x = q.front();
        q.pop();

        for (int z : g[x])
        {
            if (not v[z])
            {
                v[z] = true;
                colour[z] = 1 - colour[x];
                q.push(z);
            }

            else if(colour[x] == colour[z]) return false;
        }
    }

    return true;
}

int main()
{

    int n, m;
    string nom;

    while (cin >> n)
    {

        map<string, int> map;
        vector<string> nombres(n);
        Graf g(n);

        for (int i = 0; i < n; i++)
        {

            cin >> nom;

            map[nom] = i;
            nombres[i] = nom;
        }

        cin >> m;

        string n1, n2;

        for (int i = 0; i < m; i++)
        {

            cin >> n1 >> n2;

            auto it = map.find(n2);
            auto jt = map.find(n1);

            g[it->second].push_back(jt->second);
            g[jt->second].push_back(it->second);
        }

        vector<int> colour(n, -1);
        vector<bool> vis(n, false);

        bool p = true;

        for (int i = 0; i < n; i++)
        {

            if (not vis[i])
            {

                if (not bfs(g, vis, colour, i))
                {

                    p = false;
                    break;
                }
            }
        }

        if(not p) cout<<"NO"<<endl;

        else{

            cout<<"SI";

            for(int i = 0; i<n; i++){

                if(colour[i]==0){

                    cout<<" "<<nombres[i];
                }
            }

            cout<<endl;
        }
    }
}