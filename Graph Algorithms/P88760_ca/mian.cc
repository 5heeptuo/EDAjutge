#include <iostream>
#include <vector>
#include <queue>
#include <cmath>
#include <limits>

using namespace std;

const int INF = numeric_limits<int>::max();

struct Rock
{
    double x, y, r;
};

bool func(const vector<vector<int>> &g, int &res, int x, vector<int> &vis){

    queue<int> q;

    q.push(0);
    vis[0] = 0;

    while(not q.empty()){

        int u = q.front();

        q.pop();

        if(u == x){

            res = vis[x];
            return true;
        }
        
        for(auto v : g[u]){

            if(vis[v] == INF){

                vis[v] = vis[u] + 1;
                q.push(v);
            }

            else{

                if(vis[u] + 1 < vis[v]){

                    vis[v] = vis[u] + 1;
                }
            }
        }
    }

    return false;
}

int main(){

    int n, res;
    
    double d;
    res = 0;

    while(cin>>n>>d){

        vector<Rock> roques(n);
        vector<vector<int>> g(n);
        vector<int> vis(n, INF);

        for(int i = 0; i<n; i++){

            cin>>roques[i].x>>roques[i].y>>roques[i].r;
        }

        for(int i = 0; i<n; i++){

            for(int j = i + 1; j<n; j++){

                double dist = sqrt(pow((roques[i].x-roques[j].x), 2) + pow((roques[i].y-roques[j].y), 2)) - roques[i].r - roques[j].r;

                if(dist<=d){

                    g[i].push_back(j);
                    g[j].push_back(i);

                }
            }
        }

        if(func(g, res, n - 1, vis)) cout<<res<<endl;

        else cout<<"Xof!"<<endl;



    }

}