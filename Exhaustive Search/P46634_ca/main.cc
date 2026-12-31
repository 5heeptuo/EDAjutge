#include <iostream>
#include <vector>

using namespace std;

void func(const vector<vector<int>> &g, int u, int n, int &res, int idx, int aux, vector<bool> &usat){
    
    res = max(res, aux);

    if(idx == n){

        return;
    }

    else{

        for(int i = 0; i<n; i++){

            if(i != u && !usat[i]){

                int nou_aux = aux + g[u][i]; 
                
                usat[i] = true;
                func(g, i, n, res, idx + 1, nou_aux, usat);
                usat[i] = false;
            } 
        }
    }

}

void func(const vector<vector<int>> &g, int u, int n, int &res){

    vector<bool> usat(n, false);
    usat[u] = true;
    int idx = 0;
    int aux = 0;

    func(g, u, n, res, idx, aux, usat);
}


int main(){

    int n, u, res;

    while(cin>>n){

        vector<vector<int>> g(n, vector<int>(n));
        

        for(int i = 0; i<n; i++){
            for(int j = 0; j<n; j++){

                cin>>g[i][j];
            }
        }

        cin>>u;
        res = 0;
        func(g,u,n, res);

        cout<<res<<endl;
    }
}