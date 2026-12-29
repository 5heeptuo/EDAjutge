#include <iostream>
#include <vector>
#include <queue>

using namespace std;

const vector<pair<int, int>> DirB = {{1, 1}, {1, -1}, {-1, 1}, {-1, -1}};
const vector<pair<int, int>> DirK = {{-2, -1}, {-2, 1}, {-1, -2}, {1, -2}, {2, -1}, {2, 1}, {1, 2}, {-1, 2}};

bool es_valid(const vector<vector<char>> &mat, int i, int j){

    int n = mat.size();
    int m = mat[0].size();

    return i >= 0 && i < n && j >= 0 && j < m && mat[i][j] != 'T';
}

void mouK(vector<vector<char>> & mat, int &monedes, int i, int j, vector<vector<bool>> &vis){

    queue<pair<int, int>> q;

    q.push({i,j});
    vis[i][j] = true;

    while(not q.empty()){

        int i_ini = q.front().first;
        int j_ini = q.front().second;

        q.pop();

        for(auto d : DirK){

            int i_fi = i_ini + d.first;
            int j_fi = j_ini + d.second;

            if(es_valid(mat, i_fi, j_fi) and not vis[i_fi][j_fi]){

                if(mat[i_fi][j_fi] >= '0' && mat[i_fi][j_fi] <= '9'){

                    monedes += mat[i_fi][j_fi] - '0';

                    mat[i_fi][j_fi] = '.';
                } 

                vis[i_fi][j_fi] = true;

                q.push({i_fi, j_fi});
            }
        }
    }
}

void mouB(vector<vector<char>> & mat, int &monedes, int i, int j, vector<vector<bool>> &vis){

    queue<pair<int, int>> q;

    q.push({i,j});
    vis[i][j] = true;

    while(not q.empty()){

        int i_ini = q.front().first;
        int j_ini = q.front().second;

        q.pop();

        for(auto d : DirB){

            int i_fi = i_ini + d.first;
            int j_fi = j_ini + d.second;

            if(es_valid(mat, i_fi, j_fi) && not vis[i_fi][j_fi]){

                if(mat[i_fi][j_fi] >= '0' && mat[i_fi][j_fi] <= '9'){

                    monedes += mat[i_fi][j_fi] - '0';

                    mat[i_fi][j_fi] = '.';
                } 

                vis[i_fi][j_fi] = true;

                q.push({i_fi, j_fi});
            }
        }
    }
}


int main(){

    int n, m;

    while(cin>>n>>m){

        vector<vector<char>> mat(n, vector<char>(m));

        vector<pair<int, int>> k;
        vector<pair<int, int>> b;

        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){

                cin>>mat[i][j];

                if(mat[i][j] == 'K') k.push_back({i, j});
                if(mat[i][j] == 'B') b.push_back({i, j});

            }
        }

        int res = 0;

        vector<vector<bool>> visK(n, vector<bool>(m, false));
        vector<vector<bool>> visB(n, vector<bool>(m, false));


        for(int i = 0; i<(int)k.size(); i++){

            mouK(mat, res, k[i].first, k[i].second, visK);
        }

        for(int i = 0; i<(int)b.size(); i++){

            mouB(mat, res, b[i].first, b[i].second, visB);
        }

        cout<<res<<endl;

    }

}