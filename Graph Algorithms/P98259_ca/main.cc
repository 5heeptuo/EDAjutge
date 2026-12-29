#include <iostream>
#include <vector>
#include <queue>
#include <limits>

using namespace std;

const vector<pair<int, int>> Dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

const int INF = numeric_limits<int>::max();

bool es_valid(const vector<vector<char>> &mat, int i, int j)
{

    int n = mat.size();
    int m = mat[0].size();

    return i >= 0 and i < n and j >= 0 and j < m and mat[i][j] != '#';
}

void func(const vector<vector<char>> &mat, int &res, int &dd, vector<vector<pair<int, int>>> &dis, bool &trobat)
{

    queue<pair<int, int>> q;
    q.push({0, 0});

    dis[0][0] = {0, 0};

    if(mat[0][0] == 'P'){

        dis[0][0].first++;
    }

    if(mat[0][0] == 'T'){

        trobat = true;
        return;
    }


    while (not q.empty())
    {

        int i_ini = q.front().first;
        int j_ini = q.front().second;

        if (mat[i_ini][j_ini] == 'T')
        {

            res = dis[i_ini][j_ini].first;

            dd = dis[i_ini][j_ini].second;

            trobat = true;

            return;
        }
        q.pop();

        for (auto d : Dir)
        {

            int i_fi = i_ini + d.first;
            int j_fi = j_ini + d.second;

            if (es_valid(mat, i_fi, j_fi))
            {

                if (dis[i_fi][j_fi].second == INF)
                {
                    dis[i_fi][j_fi].second = dis[i_ini][j_ini].second + 1;
                    dis[i_fi][j_fi].first = dis[i_ini][j_ini].first;

                    if (mat[i_fi][j_fi] == 'P')
                    {

                        dis[i_fi][j_fi].first = dis[i_ini][j_ini].first + 1;
                    }

                    q.push({i_fi, j_fi});
                }

                else if (dis[i_fi][j_fi].second == dis[i_ini][j_ini].second + 1)
                {

                    if (dis[i_fi][j_fi].first < dis[i_ini][j_ini].first + (mat[i_fi][j_fi] == 'P'))
                    {

                        dis[i_fi][j_fi].first = dis[i_ini][j_ini].first + (mat[i_fi][j_fi] == 'P');
                    }
                }
            }
        }
    }
}

int main()
{

    int n, m;

    while (cin >> n >> m)
    {

        vector<vector<char>> mat(n, vector<char>(m));
        vector<vector<pair<int, int>>> dis(n, vector<pair<int, int>>(m, {0, INF}));

        int res = 0;
        int dd = 0;

        bool trobat = false;
        bool ex = false;

        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++){

                cin >> mat[i][j];

                if(mat[i][j] == 'T'){

                    ex = true;
                }

            }

        func(mat, res, dd, dis, trobat);

        if (trobat)
            cout << dd << " " << res << endl;
        else if(ex && !trobat)
            cout << "El telecos esta amagat."<<endl;
        else
            cout << "El telecos ha fugit." << endl;
    }
}