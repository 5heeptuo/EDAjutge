#include <iostream>
#include <vector>

using namespace std;

const vector<pair<int, int>> dirs = {{-2, -1}, {-2, 1}, {-1, -2}, {-1,2}};

bool puc_posar(const vector<vector<bool>> &sol, int i, int j){

    int n = sol.size();
    int m = sol[0].size();

    for(auto d : dirs){

        int x = i + d.first;
        int y = j + d.second;

        if(x >= 0 and x < n and y >= 0 and y < m and sol[x][y]){

            return false;
        }
    }

    return true;
}

void func(int idx, const vector<vector<int>> &mat, int n, int m, vector<vector<bool>> &sol, int aux, int &res){

    if(idx == n*m){

        res = max(res, aux);
    }

    else{

        int i = idx / m;
        int j = idx % m;

        sol[i][j] = false;
        func(idx + 1, mat, n, m, sol, aux, res);

        if(puc_posar(sol, i, j)){

            sol[i][j] = true;

            func(idx + 1, mat, n, m, sol, aux + mat[i][j], res);
        }
    }
}

void func(const vector<vector<int>> &mat, int n, int m, int &res){

    int idx = 0;

    vector<vector<bool>> sol(n, vector<bool>(m, false));
    
    func(idx, mat, n, m, sol, 0, res);

}

int main(){

    int n, m;

    while(cin>>n>>m){

        vector<vector<int>> mat(n, vector<int>(m));

        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){

                cin>>mat[i][j];
            }
        }

        int res = 0;

        func(mat, n, m, res);

        cout<<res<<endl;
    }
}