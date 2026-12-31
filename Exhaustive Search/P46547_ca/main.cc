#include <iostream>
#include <vector>

using namespace std;

void func(int idx, vector<int> &sol, vector<bool> &usat, const vector<vector<int>> &mat, int m, int num, int premi, int &res){

    int n = sol.size();

    if(idx == n){

        res = max(res, premi);
    }

    else{

        for(int i = 1; i<=n; i++){

            if(not usat[i]){

                int nou = num*10 + i;

                if(nou % m != 0){

                    sol[idx] = i;
                    usat[i] = true;

                    int nou_premi = premi;

                    if(idx > 0){

                        nou_premi += mat[sol[idx-1]][i];
                    }

                    func(idx + 1, sol, usat, mat, m, nou, nou_premi, res);
                    usat[i] = false;
                }
            }
        }
    }
}



void func(const vector<vector<int>> &mat, int m, int n, int &res){

    vector<int> sol(n);
    vector<bool> usat(n + 1, false);

    func(0, sol, usat, mat, m, 0, 0, res);

}

int main(){

    int n, m;

    while(cin>>m>>n){

        vector<vector<int>> mat(n + 1, vector<int>(n + 1));
        int res = 0;

        for(int i = 1; i<=n; i++){
            for(int j = 1; j<=n; j++){

                cin>>mat[i][j];
                
            }
        }
        
        func(mat, m, n, res);

        cout<<res<<endl;


    }


}