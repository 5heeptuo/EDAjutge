#include <iostream>
#include <vector>
#include <queue>
#include <limits>
#include <set>

using namespace std;

const int INF = numeric_limits<int>::max();

const vector<pair<int, int>> Dir = {{-2, -1}, {-2, 1}, {-1, -2}, {1, -2}, {2, -1}, {2, 1}, {1, 2}, {-1, 2}};

bool es_valid(const vector<vector<char>> &mat, int i, int j)
{

    int n = mat.size();
    int m = mat[0].size();

    return i >= 0 && i < n && j >= 0 && j < m && mat[i][j] != 'a';
}

void func(vector<vector<char>> &mat, vector<vector<int>> &dist,
          int &res, int i, int j, double &mitj)
{

    queue<pair<int, int>> q;

    q.push({i, j});
    dist[i][j] = 0;

    while (not q.empty())
    {

        auto [i_ini, j_ini] = q.front();

        q.pop();

        for (auto [x, y] : Dir)
        {

            int i_fi = i_ini + x;
            int j_fi = j_ini + y;

            if (es_valid(mat, i_fi, j_fi) && dist[i_fi][j_fi] == INF)
            {

                dist[i_fi][j_fi] = dist[i_ini][j_ini] + 1;

                if (mat[i_fi][j_fi] == 'F')
                {
                    res++;
                    mitj += dist[i_fi][j_fi];
                    
                    mat[i_fi][j_fi] = '.';
                }

                q.push({i_fi, j_fi});
            }
        }
    }
}

int main()
{
    cout.setf(ios::fixed);
    cout.precision(4);

    int n, m, res, pos_i, pos_j;

    double mitj;

    while (cin >> n >> m)
    {
        mitj = 0;
        res = 0;
        pos_i = pos_j = 0;

        vector<vector<char>> mat(n, vector<char>(m));
        vector<vector<int>> dist(n, vector<int>(m, INF));
        
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
            {

                cin >> mat[i][j];

                if (mat[i][j] == 'C'){

                    pos_i = i;
                    pos_j = j;
                }
            }

        func(mat, dist, res, pos_i, pos_j, mitj);
       
        if(res == 0){

            cout<<"el cavall no pot arribar a cap flor"<<endl;
        }

        else{

            mitj /= res;
            cout<<"flors accessibles: "<<res<<endl;

            cout<<"distancia mitjana: "<<mitj<<endl;
        }
    }
}