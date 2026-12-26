#include <iostream>
#include <vector>
#include <limits>
#include <queue>

using namespace std;

const int INF = numeric_limits<int>::max();

vector<pair<int, int>> dirs = {{0,1}, {0,-1}, {1,0}, {-1,0}};

bool bon_vei(const vector<vector<char>> &t, int f, int c){

    int n = t.size();
    int m = t[0].size();

    return (f < n and c < m and f >= 0 and c >= 0 and t[f][c] != 'X');
}

int dist_tresor(vector<vector<char>> &t, int f_ini, int c_ini){

    int f = t.size();
    int c = t[0].size();

    vector<vector<int>> dist(f,vector<int>(c, INF));
    queue<pair<int,int>> q;

    dist[f_ini][c_ini] = 0;

    q.push({f_ini,c_ini});

    while(!q.empty()){

        pair<int,int> u = q.front();
        q.pop();

        for(pair<int,int> d:dirs){

            int f_vei = u.first + d.first;
            int c_vei = u.second + d.second;

            if(bon_vei(t,f_vei, c_vei) and dist[f_vei][c_vei] == INF){

                dist[f_vei][c_vei] = dist[u.first][u.second] + 1;
                if(t[f_vei][c_vei] == 't') return dist[f_vei][c_vei];
                q.push({f_vei,c_vei});
            }
        }
    }

    return -1;
}

int main(){

    int n, m;

    cin>>n>>m;

    vector<vector<char>> t(n,vector<char>(m));

    for(int i = 0; i<n; i++){

        for(int j = 0; j<m; j++){

            cin>>t[i][j];
        }
    }

    int f, c;

    cin>>f>>c;

    int d = dist_tresor(t,f-1,c-1);

    if(d == -1) cout<<"no es pot arribar a cap tresor"<<endl;
    else cout<<"distancia minima: "<<d<<endl;
}