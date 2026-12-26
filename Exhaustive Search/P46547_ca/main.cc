#include <iostream>
#include <vector>

using namespace std;

int main(){

    int n, m;

    while(cin>>n>>m){

        vector<vector<int>> m(n, vector<int>(n));
        int aux = 1;

        for(int i = 0; i<n; i++){
            for(int j = 0; j<n; j++){

                m[i][j] = aux++;
                
            }
        }
        
        


    }


}