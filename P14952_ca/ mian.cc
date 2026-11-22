#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;

int main(){

    int n, m, u, v;

    while(cin>>n>>m){

        vector<int> indegre(n, 0);
        unordered_map<int, vector<int>> umap;

        for(int i = 0; i<m; i++){

            cin>>u>>v;
            indegre[v]++;

            umap[u].push_back(v);
        }

       priority_queue<int, vector<int>, greater<int>> q;
       vector<int> res;

       for(int i = 0; i<n; i++){

            if(indegre[i] == 0){

                q.push(i);
            
            }
        }

        while(not q.empty()){

            int ver = q.top();

            q.pop();

            res.push_back(ver);

            vector<int> nodes = umap[ver];

            for(int i = 0; i<(int)nodes.size(); i++){


                if((--indegre[nodes[i]]) == 0){

                    q.push(nodes[i]);
                }
            }
        }

        if((int)res.size() == n){

            for(int i = 0; i<n; i++){

                if(i>0) cout<<" "<<res[i];

                else cout<<res[i];
            }
        }

        else cout<<-1;
        
        cout<<endl;
    }
}