#include <iostream>
#include <vector>
#include <queue>
#include <limits>

using namespace std;

const int INF = numeric_limits<int>::max();

void func(const vector<vector<pair<int, int>>> &g, vector<int> &dis){

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;

    q.push({0, 0});
    dis[0] = 0;

    while(not q.empty()){

        int u = q.top().second;

        q.pop();

        for(auto v : g[u]){

            if(dis[v.second] == INF){

                dis[v.second] = dis[u] + v.first;  

                q.push({dis[v.second], v.second});
            }

            else if(dis[v.second] > dis[u] + v.first){

                dis[v.second] = dis[u] + v.first;
                q.push({dis[v.second], v.second});

            }
        }
    }
}

int main(){

    int n, m;

    while(cin>>n>>m){

        vector<vector<pair<int, int>>> g(n);
        vector<int> dis(n, INF);

        for(int i = 0; i<m; i++){

            int u, v, c;

            cin>>u>>v>>c;

            g[u].push_back({c, v});
        }

        
        func(g, dis);

        for(int i = 1; i<n; i++){

            if(dis[i] == INF) cout<<"no"<<endl;
            else cout<<dis[i]<<endl;
        }

        cout<<"----------"<<endl;
    }
}