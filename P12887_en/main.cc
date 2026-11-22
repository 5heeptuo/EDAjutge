#include <iostream>
#include <vector>
#include <limits>
#include <queue>

using namespace std;
const int INF = numeric_limits<int>::max();
typedef pair<int,int> P;

int main(){

    int n, m;

    while(cin>>n>>m){

        int u, v, w;
        vector<vector<P>> adj(n+1);

        for(int i = 0; i<m; i++){

            cin>>u>>v>>w;
            adj[u].push_back({w,v});
            adj[v].push_back({w,u});
        }

        vector<bool> prim(n+1,false);

        vector<int> mindist(n+1, INF);

        priority_queue<P, vector<P>, greater<P>> q;
        
        for(P x:adj[1]) q.push(x);
        prim[1] = true;
        mindist[1] = 0;

        int sum = 0;
        int sz = 1;

        while(sz<n){

            int c = q.top().first;
            int x = q.top().second;
            q.pop();
            if(not prim[x]){

                prim[x] = true;

                for(P p:adj[x]) q.push(p);
                sum +=c;
                sz++;
            }
        }

        cout<<sum<<endl;

    }
}