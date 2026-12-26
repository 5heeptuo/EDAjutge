#include <iostream>
#include <vector>

using namespace std;

vector<pair<int, int>> dirs = {{0,1}, {0,-1}, {1,0}, {-1,0}};

bool bon_vei(const vector<vector<char>> &t, int f, int c){

    int n = t.size();
    int m = t[0].size();

    return (f < n and c < m and f >= 0 and c >= 0 and t[f][c] != 'X');
}

int num_tresor(vector<vector<char>> &t, int f_ini, int c_ini){

    int res = 0;

    if(t[f_ini][c_ini] == 't') res++;
    t[f_ini][c_ini] = 'X';

    for(pair<int,int> d:dirs){

        int f_vei = f_ini + d.first;
        int c_vei = c_ini + d.second;

        if(bon_vei(t,f_vei, c_vei)) res+= num_tresor(t, f_vei, c_vei);
    }

    return res;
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

    int num = num_tresor(t, f-1, c-1);

    cout<<num<<endl;
}