#include <iostream>
#include <vector>
#include <limits>
#include <queue>

using namespace std;

typedef pair<int,int> P;
typedef vector<vector<P>> Graf;


const int INF = numeric_limits<int>::max();

int dijkstra(const Graf &g, int x, int y){

    int n = g.size();
    vector<int> dist(n, INF);
    vector<bool> vis(n, false);

    priority_queue <P, vector<P>, greater<P>> q;

    dist[x] = 0;
    q.push({0, x});

    while(not q.empty()){

        int u = q.top().second;
        q.pop();

        if(not vis[u]){

            vis[u] = true;

            if(u == y) return dist[u];

            for(P p:g[u]){

                int c = p.first;
                int v = p.second;

                if(dist[v]>dist[u] + c){

                    dist[v] = dist[u] + c;
                    q.push({dist[v], v});
                }
            }

        }
    }

    return -1;
}

int main(){

    int n, m;

    while(cin>>n>>m){

        Graf g(n);

        for(int i = 0; i<m; i++){

            int u, v, c;
            cin>>u>>v>>c;

            g[u].push_back({c, v});
        }

        int x, y;

        cin>>x>>y;

        int res = dijkstra(g, x, y);

        if(res == -1){

            cout<<"no path from "<<x<<" to "<<y<<endl;
        }

        else cout<<res<<endl;
    }







}