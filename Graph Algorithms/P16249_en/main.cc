#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <queue>
using namespace std;

typedef map<string, vector<string>> Graf;


void topologica(const Graf &G, map<string, int> &grau, int n){

    priority_queue<string, vector<string>, greater<string>> q;

    for(auto p: grau){

        if(p.second == 0) q.push(p.first);
    }

    string res = "";
    int count = 0;


    while (not q.empty())
    {
        string u = q.top();
        q.pop();
        res += u;
        ++count;

        for(string v: G.at(u)){

            --grau[v];
            if(grau[v] == 0) q.push(v);
        }
    }

    if(count == n) cout<<res<<endl;
    else cout<<"NO VALID ORDERING"<<endl;

}


int main(){

    int n;

    while(cin>>n){

        Graf G;
        map<string, int> grau;

        for(int i = 0; i<n; i++){

            string x;
            cin>>x;
            grau[x] = 0;
            G[x] = vector<string>();

        }

        int m;
        cin>>m;

        for(int i = 0; i<m; i++){

            string x, y;
            cin>>x>>y;

            G[x].push_back(y);
            ++grau[y];
        }

        topologica(G, grau, n);
    }

}