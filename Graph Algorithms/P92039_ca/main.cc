#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>

using namespace std;

struct equacio
{
    string funcio;

    vector<string> params;

};

bool func(unordered_map<string, vector<string>> &g,
          unordered_map<string, int> &d,
          unordered_map<string, equacio> &eq,
          unordered_map<string, string> &valor)
{

    queue<string> q;
    int cont = 0;

    for(auto z : d){

        if(z.second == 0){

            q.push(z.first);
            valor[z.first] = z.first;
        }
    }

    while(not q.empty()){

        string u = q.front();
        q.pop();

        cont++;
        for(auto v: g[u]){

            d[v]--;

            if(d[v] == 0){

                string res = eq[v].funcio + " (";

                for(auto p : eq[v].params){

                    res += " " + valor[p];
                }

                res += " )";

                valor[v] = res;

                q.push(v);
            }
        }
    }

    return cont == int(d.size());

}


int main(){

    int n;

    while(cin>>n){

        vector<string> noms(n);
        unordered_map<string, equacio> eq;
        unordered_map<string, vector<string>> g;
        unordered_map<string, int> d;
        unordered_map<string, string> valor;

        for(int i = 0; i<n; i++){

            cin>>noms[i];
            d[noms[i]] = 0;

        }

        int m;
        cin>>m;

        for(int i = 0; i<m; i++){

            string v, igual, f, parentesi;

            cin>>v>>igual>>f>>parentesi;

            eq[v].funcio = f;

            string u;

            while(cin>>u && u != ")"){

                eq[v].params.push_back(u);
                g[u].push_back(v);
                d[v]++;
            }
        }

        if(func(g,d,eq,valor)){

            for(auto v : noms){

                cout<<v<<" -> "<<valor[v]<<endl;
            }
        }

        else cout<<"No solution!"<<endl;

        cout<<endl;

    }
}