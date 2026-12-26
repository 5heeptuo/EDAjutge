#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <queue>
using namespace std;

int main(){

    int n, a;
    string s1, s2;

    while(cin>>n){

        vector<string> w(n);
        map<string, int> m;

        for(int i = 0; i<n; i++){

            cin>>w[i];

            m[w[i]] = i;
        }

        unordered_map<int, vector<int>> umap;
        vector<int> indegree(n);

        cin>>a;
        for(int i = 0; i<a; i++){

            cin>>s1>>s2;

            int u = (m.find(s1))->second;
            int v = (m.find(s2))->second;

            umap[u].push_back(v);
            indegree[v]++;
        }

        

        priority_queue<

    }
}